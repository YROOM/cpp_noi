#include <iostream>
#include <cmath>  // 必须包含这个头文件
using namespace std;

/**
 *
 * @return 如果需要对浮点数做下取整（比如 3.9→3、-2.1→-3），需要使用 <cmath> 库中的 floor() 函数。
 */
int main() {
    // 浮点数下取整
    double num1 = 3.9;
    double num2 = -2.1;
    double num3 = 1.0 / 3.0;  // ≈0.333

    cout << "floor(3.9) = " << floor(num1) << endl;    // 输出3
    cout << "floor(-2.1) = " << floor(num2) << endl;  // 输出-3
    cout << "floor(0.333) = " << floor(num3) << endl; // 输出0

    // 注意：floor返回浮点数，如需整数需强制转换
    int res = (int)floor(-2.1);
    cout << "强制转换为int：" << res << endl;  // 输出-3

    return 0;
}