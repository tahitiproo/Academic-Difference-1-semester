#include <stdio.h>
#include <stdlib.h>
#include "zerosArray.h"

int CountZeros(const int* array, int elementCount)
{
    int zeroCount = 0;
    for (int index = 0; index < elementCount; index++)
    {
        if (array[index] == 0)
        {
            zeroCount++;
        }
    }
    return zeroCount;
}

int ZerosArray(void)
{
    printf("Введите количество элементов массива: ");
    short elementCount;
    if (scanf("%hd", &elementCount) != 1)
    {
        printf("Ошибка: ввод некорректных данных");
        return 1;
    }
    if (elementCount < 0)
    {
        printf("Ошибка: количество элементов массива не может быть отрицательным");
        return 1;
    }
    int* array = NULL;
    if (elementCount > 0)
    {
        array = (int*)malloc(elementCount * sizeof(int));
        if (array == NULL)
        {
            printf("Ошибка: не удалось выделить память для массива");
            return 1;
        }
    }
    printf("Введите %hd элементов массива через Enter: ", elementCount);
    for (short index = 0; index < elementCount; index++)
    {
        if (scanf("%d", &array[index]) != 1)
        {
            printf("Ошибка: ввод некорректных данных");
            free(array);
            return 1;
        }
    }
    int zeroCount = CountZeros(array, elementCount);
    free(array);
    printf("Количество нулевых элементов в массиве: %d", zeroCount);
    return 0;
}