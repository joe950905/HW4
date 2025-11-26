#include <stdio.h>
#include <stdlib.h>
#define SIZE 5

void modifyArray(int b[], int size);
void modifyElement(int e);

int main ( void )
{
    int a[SIZE] = {0,1,2,3,4};
    int i;
    
    printf("Effects of passing entire array by reference:\n\nThe values of the original array are:\n");
    
    // 輸出原始陣列 a 的內容
    for (i=0;i<SIZE;i++)
    {
        printf("%3d", a[i]);
    }
    printf("\n");
    
    // 呼叫 modifyArray 函式
    modifyArray(a, SIZE);
    
    printf("The values of the modified array are:\n");
    
    // 輸出呼叫 modifyArray 後陣列 a 的內容
    for (i=0;i<SIZE;i++)
    {
        printf("%3d", a[i]);
    }
    
    printf("\n\n\nEffects of passing array element by value\n");
    
    // 輸出 a[3] 原始值
    printf("by value:\n\nThe value of a[3] is %d\n", a[3]);
    
    // 呼叫 modifyElement 函式
    modifyElement(a[3]);
    
    // 輸出呼叫 modifyElement 後 a[3] 的值
    printf("The value of a[3] is %d\n", a[3]);
    
    system("pause");
    return 0;
}

// 函式定義 1: 修改整個陣列
// C 語言中，傳遞陣列參數時，實際上是傳遞其起始位址 (傳址/參考)
void modifyArray(int b[], int size)
{
    int j;
    printf("The values of the modified array are:\n");
    
    for (j=0; j < size; j++)
    {
        b[j] *= 2; // 修改了 main 函式中陣列 a 的實際元素值
        printf("%3d", b[j]);
    }
    printf("\n");
}

// 函式定義 2: 修改單一元素
// 參數 e 是通過傳值 (call by value) 傳遞的，只是 a[3] 的一個副本
void modifyElement(int e)
{
    e *= 2; // 只修改了副本 e 的值，不影響 main 函式中 a[3] 的值
    printf("Value in modifyElement is %d\n", e);
}
