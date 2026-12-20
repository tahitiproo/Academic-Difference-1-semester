#include "reverseArray.h"
#include "swap.h"

int ReverseArray(int *array, int firstSectionLength, int secondSectionLength) {
  for (int offset = 0;
       (firstSectionLength > 0) &&
       (secondSectionLength > 0);) { // цикл сдвигает текущий элемент обмена,
                                     // пока длина отрезков положительная
    if (firstSectionLength ==
        secondSectionLength) { // в данном ветвлении переворачиваем отрезки если
                               // длина отрезков равна
      for (int index = 0; index < firstSectionLength; index++) {
        Swap(&array[index + offset],
             &array[index + firstSectionLength + offset]);
      }
      return 0;
    }
    if (firstSectionLength >
        secondSectionLength) { // переворачиваем отрезки если первый больше
                               // второго
      for (int index = 0; index < secondSectionLength; index++) {
        Swap(&array[index + offset],
             &array[index + firstSectionLength + offset]);
      }
      firstSectionLength = firstSectionLength - secondSectionLength;
      offset += secondSectionLength;
    } else if (firstSectionLength <
               secondSectionLength) { // переворот отрезков если второй больше
                                      // первого
      for (int index = 0; index < firstSectionLength; index++) {
        Swap(&array[index + offset],
             &array[index + firstSectionLength + offset]);
      }
      secondSectionLength = secondSectionLength -
                            firstSectionLength; // задача новой длины отрезки
                                                // после offset`ого переворота
      offset +=
          firstSectionLength; // осуществляется сдвиг на длину первого отрезка
    }
  }
  return 0;
}