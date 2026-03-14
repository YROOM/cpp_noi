/*
 * 题目ID: noi_1008
* 题目描述: 给定3
个整数a、b、c
，计算表达式a+bc
的值。

【输入】
输入仅一行，包括三个整数a、b、c
, 数与数之间以一个空格分开。(－10,000<a,b,c<10,000
, c
不等于0
)

【输出】
输出一行，即表达式的值。

【输入样例】
1 1 3
【输出样例】
0
 */
#include <bits/stdc++.h>

using namespace std;

int main() {

        // 定义三个整数变量，存储输入的a、b、c
        int a, b, c;

        // 读取输入（一行三个整数，空格分隔）
        cin >> a >> b >> c;

        // 计算表达式 a + b/c 的值（整数除法，向下取整）
        int result = (a + b) / c;

        // 输出结果（一行）
        cout << result << endl;


    return 0;
}