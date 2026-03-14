//
// Created by 24138 on 2026/3/11.
//

#include <bits/stdc++.h>
using namespace std;
int main() {
    float money1 = 20.00;
    float money2 = 20.45;
    float money3 = 0.05;

    // 不加 fixed（有效数字模式）
    cout << setprecision(2) << money1;  // 20   （2位有效数字）
    cout << setprecision(2) << money2;  // 20   （20.45的2位有效数字是20）
    cout << setprecision(2) << money3;  // 0.05 （0.05的2位有效数字是0.05）

    // 加 fixed（小数位数模式）
    cout << fixed << setprecision(2) << money1;  // 20.00 （固定2位小数）
    cout << fixed << setprecision(2) << money2;  // 20.45
    cout << fixed << setprecision(2) << money3;  // 0.05
}
