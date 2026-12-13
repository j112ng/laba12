#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

void print_bytes(void* ptr, size_t size) {
    unsigned char* byte_ptr = (unsigned char*)ptr;
    for (size_t i = 0; i < size; i++) {
        printf("%.2x ", byte_ptr[i]);
    }
    printf("\n");
}

int main() {
    setlocale(LC_ALL, "Russian");

    printf("--- Задание 5.1 (Оригинальный код) ---\n");
    int x = 0x12345678;
    int* prt = &x;
    unsigned char* a = (unsigned char*)prt;
    unsigned char* a1 = a + 3;
    unsigned char* a2 = a + 2;
    unsigned char* a3 = a + 1;
    unsigned char* a4 = a;

    printf("%.2x %.2x %.2x %.2x\n", *a1, *a2, *a3, *a4);

    printf("\n--- Задание 5.2 (Универсальный побайтовый вывод) ---\n");
    printf("int x:   ");
    print_bytes(&x, sizeof(int));

    printf("\n--- Задание 5.3 (Сравнение int, float, double для 12345.0) ---\n");
    int val_int = 12345;
    float val_float = 12345.0f;
    double val_double = 12345.0;

    printf("int:     ");
    print_bytes(&val_int, sizeof(int));
    printf("float:   ");
    print_bytes(&val_float, sizeof(float));
    printf("double:  ");
    print_bytes(&val_double, sizeof(double));

    return 0;
}