#include <stdio.h>
#include <stdlib.h> // 包含 system("pause") 所需的頭文件

// 函式宣告 (Function Prototype)
// 在 C 語言中，我們使用指標 (int *) 來傳遞地址，以修改外部變數。
int addbyone (int *xref_ptr);

int main ()
{
    int x = 100;
    
    // 呼叫函式時，傳遞變數 x 的「地址」(&x)
    int y = addbyone(&x); 
    
    // 變數 x 在函式中已被修改為 101
    printf("x=%d\n", x);
    
    system("pause");
    return 0; 
}

// 函式定義
// 參數是「指向整數的指標」
int addbyone (int *xref_ptr)
{
    // 使用 * 運算符來訪問指標所指向的內容（即變數 x 的值）
    // *xref_ptr 等同於 x，執行 *xref_ptr = *xref_ptr + 1
    (*xref_ptr)++; 
    
    // 輸出 *xref_ptr 的值，即 x 的新值 101
    printf("xref_ptr指向的值=%d\n", *xref_ptr); 
    
    // 函式返回 x 的新值 101
    return *xref_ptr;
}
