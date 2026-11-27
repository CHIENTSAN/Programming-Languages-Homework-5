#include <stdio.h>
#include <stdlib.h>

#define SIZE 10

int recursiveMaximum(const int array[], int size);

int main(void)
{
    int a[SIZE] = { 23, 8, 91, 4, 67, -12, 91, 35, 19, 42 };
    int maxVal;

    maxVal = recursiveMaximum(a, SIZE);

    printf("Maximum value in the array is: %d\n", maxVal);

    system("pause");
    return 0;
}

int recursiveMaximum(const int array[], int size)
{
    int maxOfRest;

    /* 終止條件：陣列只有 1 個元素時直接回傳 */
    if (size == 1)
    {
        return array[0];
    }

    /* 遞迴求前面 (size - 1) 個元素的最大值，再與最後一個元素 array[size - 1] 比較 */
    maxOfRest = recursiveMaximum(array, size - 1);

    return (array[size - 1] > maxOfRest) ? array[size - 1] : maxOfRest;
}
