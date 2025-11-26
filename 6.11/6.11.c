#include <stdio.h>
#include <stdlib.h>
// 由於 C89 不支援 <stdbool.h>，我們使用 int 來模擬布林值 (0/1)
#define bool int
#define true 1
#define false 0

#define SIZE 10 // 假設陣列大小為 10

// 函式宣告
void printArray(const int array[], int size);
void improvedBubbleSort(int array[], int size);

int main(void) {
    
    // 範例陣列
    int data[SIZE] = {90, 50, 70, 80, 20, 10, 40, 60, 30, 0};
    
    printf("--- 原始陣列 ---\n");
    printArray(data, SIZE);
    
    // 執行優化後的氣泡排序
    improvedBubbleSort(data, SIZE);
    
    printf("\n--- 排序後的陣列 (已修正為 C89 兼容) ---\n");
    printArray(data, SIZE);
    
    printf("\n");
    system("pause");
    return 0;
}

// ------------------------------------------------------------
// 優化氣泡排序函式 (C89 修正版)
// ------------------------------------------------------------
void improvedBubbleSort(int array[], int size) {
    // 修正: 將所有迴圈和輔助變數統一在函式開頭宣告
    int pass;
    int j;
    int hold;
    bool swapped = true; // 優化 (b): 使用 #define 的布林值

    // 外部迴圈：passes 趟數
    // 條件 `swapped` 實現了提前終止優化
    for (pass = 0; pass < size - 1 && swapped; pass++) {
        
        swapped = false; // 假設本趟不會發生交換

        // 內部迴圈：比較與交換
        // j < size - 1 - pass 實現了優化 (a): 減少比較次數
        for (j = 0; j < size - 1 - pass; j++) {
            
            if (array[j] > array[j + 1]) {
                
                // 交換 (Swap)
                hold = array[j];
                array[j] = array[j + 1];
                array[j + 1] = hold;
                
                // 優化 (b): 發生交換
                swapped = true; 
            }
        }
    }
}

// 輔助函式：打印陣列內容 (也修正為 C89 兼容)
void printArray(const int array[], int size) {
    // 修正: 將變數宣告移到函式開頭
    int i; 
    
    for (i = 0; i < size; i++) {
        printf("%4d", array[i]);
    }
    printf("\n");
}
