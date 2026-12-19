#define _CRT_SECURE_NO_WARNINGS
/*使用fread()函數讀取檔案內容*/
#include <stdio.h>
#include <stdlib.h>
#define MAX 80

int main(void)
{
    FILE* fptr;
    char str[MAX];
    int bytes; // 存放fread()成功讀取的字元數

    fptr = fopen("output.txt", "r");
    if (fptr == NULL)
    {
        printf("檔案開啟失敗!!\n");
        system("pause");
        return 1;
    }

    while (!feof(fptr)) // 如果還沒讀到檔尾
    {
        bytes = fread(str, sizeof(char), MAX - 1, fptr);
        str[bytes] = '\0'; // 印出檔案內容
        printf("%s\n", str);
    }
    fclose(fptr); // 關閉檔案
    system("pause");
    return 0;
}