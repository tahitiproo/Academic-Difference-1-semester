#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include "swap.h"

int main(void)
{
    system("chcp 65001 > nul");

    setlocale(LC_ALL, "");
    
    printf("Введите два целых числа через пробел: ");
    int firstInteger, secondInteger;
    if (scanf("%d %d", &firstInteger, &secondInteger) != 2)
    {
        printf("Ошибка: введены некорректные данные");
        return 1;
    }
    Swap(&firstInteger,&secondInteger);
    printf("После обмена: %d %d\n", firstInteger, secondInteger);
    return 0;
}

