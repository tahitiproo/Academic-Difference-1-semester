#include <locale.h>
#include <stdlib.h>
#include "zerosArray.h"

int main(void)
{
    system("chcp 65001 > nul");

    setlocale(LC_ALL, "");

    ZerosArray();
    return 0;
}

