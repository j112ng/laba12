#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Russian");

    char* pc;
    int* pi;
    double* pd;

    printf("Размер памяти под указатель на char: %zu байт\n", sizeof(pc));
    printf("Размер памяти под указатель на int: %zu байт\n", sizeof(pi));
    printf("Размер памяти под указатель на double: %zu байт\n", sizeof(pd));

    return 0;
}