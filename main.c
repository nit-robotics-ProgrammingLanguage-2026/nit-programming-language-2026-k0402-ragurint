#include <stdio.h>

int main(void) {
    double d;        //入力
    double result;   //結果

    scanf("%lf", &d);  //入力をキーボードから入力

    result = d * 1.08;  //1.08倍する

    printf("%.2f\n", result);  //小数点以下2桁で表示

    return 0;
}
