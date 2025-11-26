#include <stdio.h>
#include <stdlib.h>

void inverse(int *); // 函式宣告：接受一個指向整數的指標作為參數

int main()
{
    int a[3]={3,5,7}, i;
    
    // 輸出原始陣列的內容
    for (i=0;i<3;i++)
        printf("%d ", a[i]);
    printf("\n");
    
    // 呼叫 inverse 函式，傳遞陣列 a (即陣列的起始地址)
    inverse(a);
    
    // 輸出呼叫 inverse 函式後陣列的內容
    for (i=0;i<3;i++)
        printf("%d ", a[i]);
    printf("\n");
    
    system("pause");
    return 0;
}

// 函式定義：反轉陣列
// 參數 int *b 接收陣列的起始地址
void inverse(int *b)
{
    int tmp[3], i;
    
    // 步驟 1: 將原始陣列 b 的元素，以反向順序複製到暫存陣列 tmp 中
    // b[i] 的值複製到 tmp[2-i]
    for (i=0;i<3;i++)
        tmp[2-i]=b[i];
    
    // 步驟 2: 將暫存陣列 tmp 的內容複製回原始陣列 b
    for (i=0;i<3;i++)
        b[i]=tmp[i];
}
