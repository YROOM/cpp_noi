//
// Created by 24138 on 2026/3/11.
//


// 2066：【例2.3】买图书
//
// 时间限制: 1000 ms         内存限制: 65536 KB
// 提交数:172941    通过数: 101383
// 【题目描述】
// 已知小明有n元，他买了一本书，这本书原价为m元，现在打8折出售。求小明还剩多少钱(保留2位小数)。
//
// 【输入】
// 输入n,m。
//
// 【输出】
// 小明还剩多少钱(保留2位小数)。
//
// 【输入样例】
// 100 100
// 【输出样例】
// 20.00

#include<bits/stdc++.h>
using namespace std;
int main() {

    int n,m;
    cin>>n>>m;
    float result = n -m*0.8;
    cout << fixed << setprecision(2) << result << endl;
    return 0;
}