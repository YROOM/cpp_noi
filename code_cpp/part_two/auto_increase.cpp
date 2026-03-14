/*
 * 题目ID: auto_increase
 * 题目描述: TODO
 */
#include <bits/stdc++.h>

using namespace std;

int main() {
    int a =0,b = 0;
    a++;
    cout<<a<<endl;
    ++b;
    cout<<b<<endl;

    int c=0;
    int d=0;
    c = ++b;
    d = a++;
    cout<<c<<"  "<<d<<endl;

    return 0;
}

// c = ++b：前置自增赋值
// 步骤：① b先自增（b从1→2）；② 将自增后的b值（2）赋值给c

//  d = a++：后置自增赋值
// 步骤：① 将a的当前值（1）赋值给d；② a再自增（a从1→2）