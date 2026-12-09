#include <iostream>
#include <clocale>
#include <limits>
#include <cmath>
#include <string>
#include <cstdlib>

int sumLastNums(int x);
bool isPositive(int x);
bool isUpperCase(char x);
bool isDivisor(int a, int b);
int lastNumSum(int a, int b);

double safeDiv(int x, int y);
std::string makeDecision(int x, int y);
bool sum3(int x, int y, int z);
std::string age(int x);
void printDays(int x);

std::string reverseListNums(int x);
int pow(int x, int y);
bool equalNum(int x);
void leftTriangle(int x);
void guessGame();

void InputArray(int* array, int size);
void PrintArray(int* array, int size);
int findLast(int arr[], int x, int array_size);
int* add(int arr[], int x, int pos, int array_size);
void reverse(int arr[], int array_size);
int* concat(int arr1[], int arr2[], int arr1_size, int arr2_size);
int* deleteNegative(int arr[], int size_array);

int sumLastNums(int x) {
	if (x < 10) {
		std::cout << "Число должно иметь минимум 2 цифры";
		return 1;
	}
	int last_two = x % 100;
  	int first = last_two / 10;
  	int second = last_two % 10;
  	int result = first + second;
  	std::cout << "Сумма последних 2-х цифр: " << x;
  	return result;
}

bool isPositive(int x) {
	if (x > 0) {
		return true;
	}
	else {
		return false;
	}
}

bool isUpperCase(char x) {
	if (x > 'A' && x < 'Z') {
		return true;
	}
	else {
		return false;
	}
}

bool isDivisor(int a, int b) {
	if (a == 0 || b == 0) {
		return false;
	}
	return a % b == 0 || b % a == 0;
}

int lastNumSum(int a, int b) {
  	return std::abs(a) % 10 + std::abs(b) % 10;
}

double safeDiv(int x, int y) {
	if (y == 0) {
	return 0.0;	
	}
	return (double)x/y;
}

std::string makeDecision(int x, int y) {
	std::string result = "==";
	if(x < y) {
		result = "<";
	} else if (x > y) {
		result = ">";
	}
	return std::to_string(x) + " " + result + " " + std::to_string(y);
}

bool sum3(int x, int y, int z) {
	return (x + y == z) || (z + x == y) || (z + y == x);
}

std::string age(int x) {
	int last = x % 10;
	int last_two = x % 100;
	if (last_two >= 11 && last_two <= 14) {
		return std::to_string(x) + " " + "лет";
	}
	if (last == 1) {
		return std::to_string(x) + " " + "год";
	}
	if (last >= 2 && last <= 4) {
		return std::to_string(x) + " " + "года";
	}
	return std::to_string(x) + " " + "лет";
}

void printDays(int x){
	switch (x)
	{
	case 1:
		std::cout << "понедельник\n";
		[[fallthrough]];
	case 2:
		std::cout << "вторник\n";
		[[fallthrough]];
	case 3:
		std::cout << "среда\n";
		[[fallthrough]];
	case 4:
		std::cout << "четверг\n";
		[[fallthrough]];
	case 5:
		std::cout << "пятница\n";
		[[fallthrough]];
	case 6:
		std::cout << "суббота\n";
		[[fallthrough]];
	case 7:
		std::cout << "воскресенье\n";
		break;
	default:
		std::cout << "это не день недели";
		break;
	}
}

std::string reverseListNums(int x) {
	std::string result;
	for (int i = x; i >= 0; --i) {
		result += std::to_string(i);
		if (i > 0) {
			result += " ";
		}
	}
	return result;
}

int pow(int x, int y) {
	int result = 1;
	for (int i = 0; i < y; ++i) {
		result *= x;
	}
	return result;
}

bool equalNum(int x) {
	x = std::abs(x);
	int last = x % 10;
	while (x > 0)
	{
		int last_n = x % 10;
		if (last != last_n) {
			return false;
		}
		x /= 10;
	}
	return true;
}

void leftTriangle(int x) {
	for (int i = 1; i <= x; i++) {
		for (int j = 1; j <= i; j++) {
			std::cout << "*";
		}
		std::cout << std::endl;
	}
}

void guessGame() {
	std::srand(std::time(0));
	int secret = std::rand() % 10;
	int user_guess = 0;
	int count = 0;
	do {
		count++;
		std::cout << "Введите число от 0 до 9: ";
		std::cin >> user_guess;
		if (user_guess == secret) {
			std::cout << "Вы угадали число\n";
		} else {
			std::cout << "Вы не угадали, повторите попытку\n";
		}
	} while (user_guess != secret);
	std::cout << "Вы угадали число за " << count << " попытки\n";
}

void InputArray(int* array, int size) {

}

void PrintArray(int* array, int size) {

}

int findLast(int arr[], int x, int array_size) {

}

int* add(int arr[], int x, int pos, int array_size) {

}

void reverse(int arr[], int array_size) {

}

int* concat(int arr1[], int arr2[], int arr1_size, int arr2_size) {

}

int* deleteNegative(int arr[], int size_array) {

}





int main() {
	setlocale(LC_ALL, "ru_RU");
	int test_cases[] = {1, 5, 11, 21, 22, 111, 112, 100};
    
    std::cout << "=== Автоматическое тестирование age ===" << std::endl;
    for (int i = 0; i < 8; i++) {
        std::cout << test_cases[i] << " -> " << age(test_cases[i]) << std::endl;
    }
    	
	return 0;
}