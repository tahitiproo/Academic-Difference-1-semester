#include <stdio.h>
#include <assert.h>
#include "halfArray.h"
#include "reverseArray.h"
#include "swap.h"

int main(void)
{
    printf("Tests running\n");

    //Test 1a: swap.h (zeros swap test)
    int inputFirstSwap = 0;
    int inputSecondSwap = 5;
    int outputFirstSwap = 5;
    int outputSecondSwap = 0;
    Swap(&inputFirstSwap,&inputSecondSwap);
    if ((inputFirstSwap == outputFirstSwap) && (inputSecondSwap == outputSecondSwap))
    {
        printf("Test 1a swap.h passed\n");
        return 0;
    }
    else
    {
        printf("Test 1a swap.h failed\n");
        return 1;
    }
}