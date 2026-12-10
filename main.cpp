#include <iostream>
#include <ctime>
#include <cmath>
#include <string>
#include <cstdlib>
#include <windows.h>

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
int MrPow(int x, int y);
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
  	std::cout << "Сумма последних 2-х цифр: " << result;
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
	if (x >= 'A' && x <= 'Z') {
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

int MrPow(int x, int y) {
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
  if (array == nullptr || size == 0) {
    return;
  }

  for (int i = 0; i < size; ++i) {
    std::cout << "Введите элемент [" << i << "]: ";
    std::cin >> array[i];
  }
}

void PrintArray(int* array, int size) {
  if (array == nullptr || size == 0) {
    return;
  }

  for (int i = 0; i < size; ++i) {
    std::cout << array[i];
    if (i + 1 < size) {
      std::cout << ", ";
    }
  }
  std::cout << std::endl;
}

int findLast(int arr[], int x, int array_size) {
  for (int i = array_size - 1; i >= 0; --i) {
    if (arr[i] == x) {
      return i;
    }
  }
  return -1;
}

int* add(int arr[], int x, int pos, int array_size) {
  int* result = new int[array_size + 1];
  
  for (int i = 0; i < pos; ++i) {
    result[i] = arr[i];
  }
  
  result[pos] = x;
  
  for (int i = pos; i < array_size; ++i) {
    result[i + 1] = arr[i];
  }
  
  return result;
}

void reverse(int arr[], int array_size) {
  for (int i = 0; i < array_size / 2; ++i) {
    int temp = arr[i];
    arr[i] = arr[array_size - 1 - i];
    arr[array_size - 1 - i] = temp;
  }
}

int* concat(int arr1[], int arr2[], int arr1_size, int arr2_size) {
  int* result = new int[arr1_size + arr2_size];
  
  for (int i = 0; i < arr1_size; ++i) {
    result[i] = arr1[i];
  }
  
  for (int i = 0; i < arr2_size; ++i) {
    result[arr1_size + i] = arr2[i];
  }
  
  return result;
}

int* deleteNegative(int arr[], int size_array) {
  int count = 0;
  for (int i = 0; i < size_array; ++i) {
    if (arr[i] >= 0) {
      ++count;
    }
  }
  
  int* result = new int[count];
  
  int index = 0;
  for (int i = 0; i < size_array; ++i) {
    if (arr[i] >= 0) {
      result[index] = arr[i];
      ++index;
    }
  }
  
  return result;
}



int main() {
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);
    
    int task_number = 0;
    std::cout << "Введите номер задачи (1-20): ";
    std::cin >> task_number;
    
    switch (task_number) {
        
        case 1: {
            int number = 0;
            std::cout << "Введите число (минимум 2 цифры): ";
            std::cin >> number;
            sumLastNums(number);
            break;
        }
        
        case 2: {
            int number = 0;
            std::cout << "Введите целое число: ";
            std::cin >> number;
            if (isPositive(number)) {
                std::cout << "Число положительное\n";
            } else {
                std::cout << "Число не положительное\n";
            }
            break;
        }
        
        case 3: {
            char letter = 0;
            std::cout << "Введите букву латинского алфавита: ";
            std::cin >> letter;
            if (isUpperCase(letter)) {
                std::cout << "Это большая буква\n";
            } else {
                std::cout << "Это не большая буква (или не латинская)\n";
            }
            break;
        }
        
        case 4: {
            int a = 0, b = 0;
            std::cout << "Введите первое число: ";
            std::cin >> a;
            std::cout << "Введите второе число: ";
            std::cin >> b;
            if (isDivisor(a, b)) {
                std::cout << "Одно из чисел делит другое нацело\n";
            } else {
                std::cout << "Ни одно число не делит другое нацело\n";
            }
            break;
        }
        
        case 5: {
            int a = 0, b = 0;
            std::cout << "Введите первое число: ";
            std::cin >> a;
            std::cout << "Введите второе число: ";
            std::cin >> b;
            std::cout << "Сумма последних цифр: " << lastNumSum(a, b) << "\n";
            break;
        }
        
        
        case 6: {
            int x = 0, y = 0;
            std::cout << "Введите делимое: ";
            std::cin >> x;
            std::cout << "Введите делитель: ";
            std::cin >> y;
            std::cout << "Результат: " << safeDiv(x, y) << "\n";
            break;
        }
        
        case 7: {
            int x = 0, y = 0;
            std::cout << "Введите первое число: ";
            std::cin >> x;
            std::cout << "Введите второе число: ";
            std::cin >> y;
            std::cout << "Результат: " << makeDecision(x, y) << "\n";
            break;
        }
        
        case 8: {
            int x = 0, y = 0, z = 0;
            std::cout << "Введите первое число: ";
            std::cin >> x;
            std::cout << "Введите второе число: ";
            std::cin >> y;
            std::cout << "Введите третье число: ";
            std::cin >> z;
            if (sum3(x, y, z)) {
                std::cout << "Сумма двух чисел равна третьему\n";
            } else {
                std::cout << "Сумма любых двух чисел не равна третьему\n";
            }
            break;
        }
        
        case 9: {
            int x = 0;
            std::cout << "Введите возраст: ";
            std::cin >> x;
            if (x < 0) {
                std::cout << "Возраст не может быть отрицательным\n";
                break;
            }
            std::cout << age(x) << "\n";
            break;
        }
        
        case 10: {
            int day = 0;
            std::cout << "Введите номер дня недели (1-7): ";
            std::cin >> day;
            printDays(day);
            break;
        }
        
        
        case 11: {
            int x = 0;
            std::cout << "Введите натуральное число: ";
            std::cin >> x;
            if (x < 0) {
                std::cout << "Число должно быть неотрицательным\n";
                break;
            }
            std::cout << reverseListNums(x) << "\n";
            break;
        }
        
        case 12: {
            int x = 0, y = 0;
            std::cout << "Введите основание: ";
            std::cin >> x;
            std::cout << "Введите показатель степени: ";
            std::cin >> y;
            std::cout << "Результат: " << MrPow(x, y) << "\n";
            break;
        }
        
        case 13: {
            int x = 0;
            std::cout << "Введите целое число: ";
            std::cin >> x;
            if (equalNum(x)) {
                std::cout << "Все цифры числа одинаковы\n";
            } else {
                std::cout << "Цифры числа различны\n";
            }
            break;
        }
        
        case 14: {
            int x = 0;
            std::cout << "Введите размер треугольника: ";
            std::cin >> x;
            if (x < 1) {
                std::cout << "Размер должен быть >= 1\n";
                break;
            }
            leftTriangle(x);
            break;
        }
        
        case 15: {
            guessGame();
            break;
        }
        
        
        case 16: {
            int size = 0;
            std::cout << "Введите размер массива: ";
            std::cin >> size;
            if (size < 1) {
                std::cout << "Размер должен быть >= 1\n";
                break;
            }
            int* array = new int[size];
            InputArray(array, size);
            
            int find_value = 0;
            std::cout << "Введите значение для поиска: ";
            std::cin >> find_value;
            
            int index = findLast(array, find_value, size);
            if (index == -1) {
                std::cout << "Элемент не найден\n";
            } else {
                std::cout << "Последний индекс вхождения: " << index << "\n";
            }
            delete[] array;
            break;
        }
        
        case 17: {
            int size = 0;
            std::cout << "Введите размер массива: ";
            std::cin >> size;
            if (size < 1) {
                std::cout << "Размер должен быть >= 1\n";
                break;
            }
            int* array = new int[size];
            InputArray(array, size);
            
            int pos = 0, value = 0;
            std::cout << "Введите индекс для вставки: ";
            std::cin >> pos;
            if (pos < 0 || pos > size) {
                std::cout << "Некорректный индекс\n";
                delete[] array;
                break;
            }
            std::cout << "Введите значение нового элемента: ";
            std::cin >> value;
            
            int* new_array = add(array, value, pos, size);
            std::cout << "Новый массив: ";
            PrintArray(new_array, size + 1);
            
            delete[] array;
            delete[] new_array;
            break;
        }
        
        case 18: {
            int size = 0;
            std::cout << "Введите размер массива: ";
            std::cin >> size;
            if (size < 1) {
                std::cout << "Размер должен быть >= 1\n";
                break;
            }
            int* array = new int[size];
            InputArray(array, size);
            
            std::cout << "Исходный массив: ";
            PrintArray(array, size);
            
            reverse(array, size);
            
            std::cout << "Перевернутый массив: ";
            PrintArray(array, size);
            
            delete[] array;
            break;
        }
        
        case 19: {
            int size1 = 0, size2 = 0;
            std::cout << "Введите размер первого массива: ";
            std::cin >> size1;
            if (size1 < 1) {
                std::cout << "Размер должен быть >= 1\n";
                break;
            }
            int* arr1 = new int[size1];
            InputArray(arr1, size1);
            
            std::cout << "Введите размер второго массива: ";
            std::cin >> size2;
            if (size2 < 1) {
                std::cout << "Размер должен быть >= 1\n";
                delete[] arr1;
                break;
            }
            int* arr2 = new int[size2];
            InputArray(arr2, size2);
            
            int* result = concat(arr1, arr2, size1, size2);
            std::cout << "Объединенный массив: ";
            PrintArray(result, size1 + size2);
            
            delete[] arr1;
            delete[] arr2;
            delete[] result;
            break;
        }
        
        case 20: {
            int size = 0;
            std::cout << "Введите размер массива: ";
            std::cin >> size;
            if (size < 1) {
                std::cout << "Размер должен быть >= 1\n";
                break;
            }
            int* array = new int[size];
            InputArray(array, size);
            
            std::cout << "Исходный массив: ";
            PrintArray(array, size);
            
            int* result = deleteNegative(array, size);
            
            int result_size = 0;
            for (int i = 0; i < size; ++i) {
                if (array[i] >= 0) ++result_size;
            }
            
            std::cout << "Массив без отрицательных: ";
            PrintArray(result, result_size);
            
            delete[] array;
            delete[] result;
            break;
        }
        
        default:
            std::cout << "Задача не найдена. Введите число от 1 до 20.\n";
    }
    
    return 0;
}