#include <iostream>
using namespace std;
bool check(int n){
//设置前一位初始值为10，让一位数全部输出
    int prev = 10;
while(n != 0){
    int cur = n % 10;//求出当前最低位
    if(cur >= prev)return false;
    n /= 10;
    prev = cur;//第二次循环时前最低位等于当前最低位
}
    return true;
}
int main(){
    int i = 0;
for(i;i <= 10000;i++){
    if(check(i)){
    cout<<i<<" ";
    }
}
}