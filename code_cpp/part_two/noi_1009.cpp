/*
 * 题目ID: noi_1009
 * 题目描述: #include <iostream>

 */
#include <bits/stdc++.h>

using namespace std;

int main() {
    // 定义被除数和除数（题目明确除数非零，无需处理除零异常）
    int dividend, divisor;

    // 读取输入：一行两个整数，空格分隔
    cin >> dividend >> divisor;

    // 计算整数商（整除）和余数（取余）
    int quotient = dividend / divisor;  // 整除，默认下取整
    int remainder = dividend % divisor; // 取余，满足：被除数 = 商×除数 + 余数

    // 输出结果：一行两个整数，空格分隔
    cout << quotient << " " << remainder << endl;

    return 0;
}