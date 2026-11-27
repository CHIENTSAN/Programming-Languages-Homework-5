#include <stdio.h>
#include <stdlib.h>

#define SIZE 15

int binarySearch(const int b[], int low, int high, int key);
void printHeader(void);
void printRow(const int b[], int low, int mid, int high);

int main(void)
{
    int a[SIZE];
    int i;
    int searchKey;
    int result;

    /* 建立 0, 2, 4, ..., 28 的已排序陣列 */
    for (i = 0; i < SIZE; i++)
    {
        a[i] = 2 * i;
    }

    printf("Enter a number between 0 and 28: ");
    scanf("%d", &searchKey);

    printHeader();

    result = binarySearch(a, 0, SIZE - 1, searchKey);

    if (result != -1)
    {
        printf("\n%d found at array subscript %d\n", searchKey, result);
    }
    else
    {
        printf("\n%d not found\n", searchKey);
    }

    system("pause");
    return 0;
}

int binarySearch(const int b[], int low, int high, int key)
{
    int middle;

    /* 終止條件：搜尋區間為空 */
    if (low > high)
    {
        return -1;
    }

    middle = low + (high - low) / 2;
    printRow(b, low, middle, high);

    if (key == b[middle])
    {
        return middle;
    }
    else if (key < b[middle])
    {
        return binarySearch(b, low, middle - 1, key);
    }
    else
    {
        return binarySearch(b, middle + 1, high, key);
    }
}

void printHeader(void)
{
    int i;

    printf("\nSubscripts:\n");
    for (i = 0; i < SIZE; i++)
    {
        printf("%3d ", i);
    }
    printf("\n");

    for (i = 1; i <= 4 * SIZE; i++)
    {
        printf("-");
    }
    printf("\n");
}

void printRow(const int b[], int low, int mid, int high)
{
    int i;

    for (i = 0; i < SIZE; i++)
    {
        if (i < low || i > high)
        {
            printf("    ");
        }
        else if (i == mid)
        {
            printf("%3d*", b[i]);
        }
        else
        {
            printf("%3d ", b[i]);
        }
    }
    printf("\n");
}
