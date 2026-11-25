
#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <windows.h>

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    setlocale(LC_ALL, ".UTF8");

    int n;
    int a[100];
    int sum = 0;
    int first_negative = -1;

    printf("Введите количество элементов массива: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Размер массива должен быть от 1 до 100!\n");
        return 1;
    }

    printf("Введите элементы массива:\n");

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);

        if (first_negative == -1 && a[i] < 0) {
            first_negative = i;
        }
    }

    printf("\nИсходный массив: ");

    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    if (first_negative == -1) {
        printf("\nВ массиве нет отрицательных элементов.\n");
    }
    else {
        for (int i = first_negative + 1; i < n; i++) {
            sum += abs(a[i]);
        }

        printf("\nПервый отрицательный элемент: %d", a[first_negative]);
        printf("\nСумма модулей элементов после него: %d\n", sum);
    }

    return 0;
}
