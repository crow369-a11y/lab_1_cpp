#!/usr/bin/env python3
"""
C++ Google Style formatter.

Checks or formats C++ source/header files in the selected directory.
Uses clang-format's built-in Google style preset.

Examples (PowerShell):
    python cpp_style.py --check
    python cpp_style.py --fix
    python cpp_style.py --check --verbose
    python cpp_style.py --fix "D:\\Projects\\MyProject"
"""

import argparse
import os
import shutil
import subprocess
import sys
from pathlib import Path


CPP_EXTENSIONS = {
    ".cpp", ".h", ".hpp", ".cc", ".hh",
    ".cxx", ".hxx", ".ipp", ".tpp",
}

EXCLUDED_DIRS = {
    ".git",
    ".idea",
    ".vscode",
    ".venv",
    "venv",
    "__pycache__",
    "build",
    "dist",
    "node_modules",
}

GOOGLE_STYLE = "Google"


def find_cpp_files(root: Path):
    """Find C++ files recursively, skipping common generated/vendor folders."""
    files = []

    for current_dir, dirs, filenames in os.walk(root):
        dirs[:] = sorted(
            directory
            for directory in dirs
            if directory not in EXCLUDED_DIRS
        )

        for filename in filenames:
            path = Path(current_dir) / filename
            if path.suffix.lower() in CPP_EXTENSIONS:
                files.append(path)

    return sorted(files)


def run_clang_format(file_path: Path, fix: bool):
    """Run clang-format in check or in-place formatting mode."""
    command = [
        "clang-format",
        f"--style={GOOGLE_STYLE}",
    ]

    if fix:
        command.extend(["-i", str(file_path)])
    else:
        command.extend(["--dry-run", "--Werror", str(file_path)])

    return subprocess.run(
        command,
        capture_output=True,
        text=True,
        errors="replace",
        check=False,
    )


def main():
    parser = argparse.ArgumentParser(
        description=(
            "Check or automatically format C++ files using "
            "clang-format's Google C++ style."
        )
    )

    action = parser.add_mutually_exclusive_group(required=True)
    action.add_argument(
        "--check",
        action="store_true",
        help="Check formatting without changing files.",
    )
    action.add_argument(
        "--fix",
        action="store_true",
        help="Automatically format files using Google style.",
    )

    parser.add_argument(
        "path",
        nargs="?",
        default=".",
        help="Project directory (default: current directory).",
    )
    parser.add_argument(
        "--verbose",
        action="store_true",
        help="Show clang-format output for every file.",
    )

    args = parser.parse_args()

    clang_format = shutil.which("clang-format")
    if clang_format is None:
        print(
            "ERROR: clang-format was not found.\n"
            "Install LLVM/clang-format and make sure it is available in PATH."
        )
        return 2

    root = Path(args.path).expanduser().resolve()
    if not root.exists():
        print(f"ERROR: path does not exist: {root}")
        return 2
    if not root.is_dir():
        print(f"ERROR: path is not a directory: {root}")
        return 2

    files = find_cpp_files(root)
    if not files:
        print(f"No C++ files found in: {root}")
        return 0

    mode = "FIX" if args.fix else "CHECK"
    print(f"Project: {root}")
    print(f"Mode: {mode}")
    print(f"Style: {GOOGLE_STYLE}")
    print(f"C++ files found: {len(files)}")
    print()

    failed = 0

    for file_path in files:
        result = run_clang_format(file_path, fix=args.fix)
        relative_path = file_path.relative_to(root)

        if result.returncode == 0:
            if args.fix:
                print(f"[FORMATTED] {relative_path}")
            else:
                print(f"[OK]        {relative_path}")
        else:
            failed += 1
            print(f"[NEEDS FIX] {relative_path}")

        details = (result.stdout or "") + (result.stderr or "")
        if details.strip() and (args.verbose or result.returncode != 0):
            print(details.rstrip())

    print()
    print("--- SUMMARY ---")
    print(f"Files processed: {len(files)}")

    if args.fix:
        print(f"Files with formatter errors: {failed}")
        if failed:
            print("Some files could not be formatted.")
            return 1
        print("Formatting with Google style finished.")
        return 0

    print(f"Files requiring formatting / with errors: {failed}")
    if failed:
        print("Google style check failed. Run with --fix to format the files.")
        return 1

    print("All files already follow clang-format Google formatting.")
    return 0


if __name__ == "__main__":
    sys.exit(main())
