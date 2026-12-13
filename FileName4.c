#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Russian");

    float array[10] = { 1.1, 2.2, 3.3, 4.4, 5.5, 6.6, 7.7, 8.8, 9.9, 10.1 };
    float* ptr_a;

    printf("4.1 Адреса массива:\n");
    printf("array     = %p\n", (void*)array);
    printf("&array[0] = %p\n", (void*)&array[0]);
    printf("&array    = %p\n", (void*)&array);

    printf("\n4.2 Операции с указателем:\n");
    ptr_a = array;
    printf("Старт: %p, Значение: %.1f\n", (void*)ptr_a, *ptr_a);

    ptr_a++;
    printf("ptr_a++: %p, Значение: %.1f\n", (void*)ptr_a, *ptr_a);

    ptr_a = array;
    ptr_a = ptr_a + 4;
    printf("ptr_a+4: %p, Значение: %.1f\n", (void*)ptr_a, *ptr_a);

    ptr_a = array + 4;
    ptr_a = ptr_a - 2;
    printf("ptr_a-2: %p, Значение: %.1f\n", (void*)ptr_a, *ptr_a);

    printf("\n4.3 Проход по массиву с шагом 2:\n");
    for (ptr_a = array; ptr_a < array + 10; ptr_a += 2) {
        printf("Адрес: %p, Значение: %.1f\n", (void*)ptr_a, *ptr_a);
    }

    printf("\n4.4 Проход по массиву в обратном порядке:\n");
    ptr_a = array + 9;
    for (int i = 0; i < 10; i++) {
        printf("Адрес: %p, Значение: %.1f\n", (void*)ptr_a, *ptr_a);
        ptr_a--;
    }

    return 0;
}