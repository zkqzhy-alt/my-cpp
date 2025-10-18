#include <iostream>
using namespace std;
const double PI = 3.14;//定义圆周率
int main(){
    int square,radius,perimeter;//面积，周长，半径
    cout<<"Please input the radius.\n";
    cin>>radius;
    square = radius * radius * PI;//面积公式
    perimeter = 2 * radius * PI;//周长公式
    cout<<"The circle's square is "<<square<<",and perimeter is "<<perimeter<<"\n";
    
}