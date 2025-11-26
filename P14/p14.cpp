#include <stdio.h>
#include <stdlib.h>

// 預處理器定義
#define STUDENTS 3
#define EXAMS 4

// 函數原型 (Function Prototypes)
int minimum(const int grades[][EXAMS], int pupils, int tests);
int maximum(const int grades[][EXAMS], int pupils, int tests);
double average(const int setOfGrades[], int tests);
void printArray(const int grades[][EXAMS], int pupils, int tests);

// 主函數 (main function)
int main(void)
{
    int student;
    // 陣列初始化：三位學生，四次考試成績
    const int studentGrades[STUDENTS][EXAMS] =
        {
            {77, 68, 86, 73},
            {96, 87, 89, 78},
            {70, 90, 86, 81}
        };

    printf("The array is:\n");
    printArray(studentGrades, STUDENTS, EXAMS);

    // 呼叫 minimum 和 maximum 函數
    printf("\nLowest grade: %d\nHighest grade: %d\n",
           minimum(studentGrades, STUDENTS, EXAMS),
           maximum(studentGrades, STUDENTS, EXAMS));

    // 迴圈計算並列印每個學生的平均分數
    for (student = 0; student < STUDENTS; student++)
    {
        // 呼叫 average 函數，計算學生 i 的平均分
        printf("The average grade for student %d is %.2f\n",
               student, average(studentGrades[student], EXAMS));
    }

    system("pause");
    return 0;
}

// ----------------------------------------------------
// 函數實現 (Function Implementations)
// ----------------------------------------------------

// 列印整個二維陣列的內容
void printArray(const int grades[][EXAMS], int pupils, int tests)
{
    // 輸出考試索引標題，模仿圖片輸出格式
    printf("                  [0] [1] [2] [3]"); 
    for (int i = 0; i < pupils; i++)
    {
        printf("\nstudentGrades[%d] ", i);
        for (int j = 0; j < tests; j++)
        {
            printf("%4d", grades[i][j]);
        }
    }
    printf("\n");
}

// 計算單個學生的平均分數
double average(const int setOfGrades[], int tests)
{
    int total = 0;
    for (int i = 0; i < tests; i++)
    {
        total += setOfGrades[i];
    }
    // 確保計算結果是浮點數
    return (double)total / tests; 
}

// 找出整個二維陣列的最低分
int minimum(const int grades[][EXAMS], int pupils, int tests)
{
    int minGrade = grades[0][0]; 

    for (int i = 0; i < pupils; i++)
    {
        for (int j = 0; j < tests; j++)
        {
            if (grades[i][j] < minGrade)
            {
                minGrade = grades[i][j];
            }
        }
    }
    return minGrade;
}

// 找出整個二維陣列的最高分
int maximum(const int grades[][EXAMS], int pupils, int tests)
{
    int maxGrade = grades[0][0]; 

    for (int i = 0; i < pupils; i++)
    {
        for (int j = 0; j < tests; j++)
        {
            if (grades[i][j] > maxGrade)
            {
                maxGrade = grades[i][j];
            }
        }
    }
    return maxGrade;
}
