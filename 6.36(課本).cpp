#include <stdio.h>
#include <stdlib.h>

void stringReverse(const char strArray[]);

int main(void)
{
    char str[] = "Print this string backward.";

    printf("Original string:\n%s\n\n", str);
    printf("String printed backward:\n");
    stringReverse(str);
    printf("\n");

    system("pause");
    return 0;
}

void stringReverse(const char strArray[])
{
    /* 終止條件：遇到字串結束字元 '\0' 即返回 */
    if (strArray[0] == '\0')
    {
        return;
    }

    /* 先遞迴處理下一個字元，再印出目前字元，達成反向輸出 */
    stringReverse(&strArray[1]);
    printf("%c", strArray[0]);
}
