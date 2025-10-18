#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 20;

    int* p = &a;  // 指针
    int& r = a;   // 引用

    *p = 15;      // 改变 a
    r = 30;       // 改变 a

    p = &b;       // 指针重新指向 b
    // r = &b;    // ❌ 引用不能改变绑定

    cout << "a = " << a << endl;  // a = 30
    cout << "*p = " << *p << endl; // *p = 20
}