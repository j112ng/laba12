# Домашнее задание к работе номер 12

## Условие задачи:

Написать программу, которая вычисляет размер основных типов данных в байтах (char, short int, unsigned short int, int, unsigned char, wchar_t, long long int, size_t, float, double, signed int) без использования оператора sizeof и констант из limits.h и float.h

## 1.Алгоритм и блок схема:

### Алгоритм:

1.Начало
2.Объявление переменных всех 11 требуемых типов данных
3.Вычисление размера каждого типа через разность адресов с помощью адресной арифметики указателей: (char*)(&v + 1) - (char*)&v
4.Вывод вычисленных размеров в байтах на экран
5.Конец

### Блок-схема:

<img width="896" height="1200" alt="image" src="https://github.com/user-attachments/assets/87f69e40-7534-400c-89f0-a60b9ad007a9" />


## 2.Реализация программы

```c
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <stddef.h>
void homework();

int main() {
	setlocale(LC_ALL, "RUS");

	puts("\nДомашнее задание:");
	homework();

	return 0;
}

void homework() {
	char v_char = 0;
	short int v_short = 0;
	unsigned short int v_ushort = 0;
	int v_int = 0;
	unsigned char v_uchar = 0;
	wchar_t v_wchar = 0;
	long long int v_llong = 0;
	size_t v_size = 0;
	float v_float = 0;
	double v_double = 0;
	signed int v_sint = 0;

	printf("1)  char               = %d байт\n", (int)((char*)(&v_char + 1) - (char*)&v_char));
	printf("2)  short int          = %d байт\n", (int)((char*)(&v_short + 1) - (char*)&v_short));
	printf("3)  unsigned short int = %d байт\n", (int)((char*)(&v_ushort + 1) - (char*)&v_ushort));
	printf("4)  int                = %d байт\n", (int)((char*)(&v_int + 1) - (char*)&v_int));
	printf("5)  unsigned char      = %d байт\n", (int)((char*)(&v_uchar + 1) - (char*)&v_uchar));
	printf("6)  wchar_t            = %d байт\n", (int)((char*)(&v_wchar + 1) - (char*)&v_wchar));
	printf("7)  long long int      = %d байт\n", (int)((char*)(&v_llong + 1) - (char*)&v_llong));
	printf("8)  size_t             = %d байт\n", (int)((char*)(&v_size + 1) - (char*)&v_size));
	printf("9)  float              = %d байт\n", (int)((char*)(&v_float + 1) - (char*)&v_float));
	printf("10) double             = %d байт\n", (int)((char*)(&v_double + 1) - (char*)&v_double));
	printf("11) signed int         = %d байт\n", (int)((char*)(&v_sint + 1) - (char*)&v_sint));
}
```


## 4.Информация о разработчике:

Козлова София бТИИ-261
