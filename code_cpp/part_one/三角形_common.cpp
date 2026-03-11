#include <iostream>
using namespace std;

int main() {
    char ch;
    int height = 3;
    cin >> ch;
    for (int i = 1; i <= height; i++) {
        // 打印空格
        for (int j = 1; j <= height - i; j++) {
            cout << " ";
        }
        // 打印字符
        for (int j = 1; j <= 2*i - 1; j++) {
            cout << ch;
        }
        cout << endl;
    }
    
    return 0;
}

// 对于高为n的等腰三角形：
//
// 第i行（i从1开始）：
//
// 空格数 = n - i
//
// 字符数 = 2*i - 1
//
// 本题n=3，底边字符数 = 2*3-1 = 5
//
// 掌握这个规律，就可以打印任意高度的等腰三角形了。