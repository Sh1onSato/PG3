#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

typedef void (*Callback)(int result);

int roll_dice() {
    return  rand() % 6 + 1;
}
void judge_result(int result) {
   
    int input;

    printf("半(1)か丁(0)か\n");
    scanf_s("%d", &input);

    printf("判定中...\n");

    Sleep(3000);

    if ((result % 2 == 1 && input == 1) || (result % 2 == 0 && input == 0)) {
        printf("正解\n");
    }
    else {
        printf("不正解\n");
    }

    printf("サイコロの目は%d\n", result);
}

// メイン関数
int main() {

    srand((int)time(NULL));

    int dice_result = roll_dice();

    Callback callback = judge_result;

	judge_result(dice_result);
    return 0;
}
