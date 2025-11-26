#include <stdio.h>
#include <stdlib.h>
#define SIZE 100

// 函式宣告：進行線性搜尋
// 陣列參數使用 const int array[]，表示函式不會修改陣列內容
int linearSearch(const int array[], int key, int size);

int main(void)
{
    int a[SIZE]; // 宣告一個包含 100 個整數的陣列
    int x;
    int searchKey;
    int element;

    // 初始化陣列：a[x] = 2 * x (元素值為索引值的兩倍)
    // 陣列內容：{0, 2, 4, 6, ..., 198}
    for (x = 0; x < SIZE; x++)
    {
        a[x] = 2 * x;
    }

    printf("Enter integer search key:\n");
    scanf("%d", &searchKey); // 讀取使用者輸入的搜尋鍵值

    // 呼叫線性搜尋函式
    element = linearSearch(a, searchKey, SIZE);

    // 判斷搜尋結果
    if (element != -1)
    {
        printf("Found value in element %d\n", element); // 找到，輸出索引
    }
    else
    {
        printf("Value not found\n"); // 未找到
    }
    
    system("pause");
    return 0;
}

// 函式定義：線性搜尋
// 參數 array 是要搜尋的陣列，key 是目標值，size 是陣列大小
int linearSearch(const int array[], int key, int size)
{
    int n;
    
    // 遍歷陣列的每個元素
    for (n = 0; n < size; ++n)
    {
        // 檢查當前元素是否等於目標鍵值
        if (array[n] == key)
        {
            return n; // 找到目標，返回它的索引 (index)
        }
    }
    
    return -1; // 遍歷結束仍未找到，返回 -1
}
