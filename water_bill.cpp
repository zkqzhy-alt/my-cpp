#include <iostream>
using namespace std;
//单个用户水费计算
double cal(int i){
    double fee;
if(i <= 20){
    fee = i * 2;
    }
else{
    fee = 40 + (i - 20) * 3.5;
}
return fee;
}
int main(){
    int a,b,c,total = 0;
    double bill;
    //依次输入三个用户用水量
    cout<<"Input the a'cconsumption.\n ";
    cin>>a;
    cout<<"Input the b'consumption.\n";
    cin>>b;
    cout<<"Input the c'consumption.\n";
    cin>>c;
    total = a + b + c;
    //用水总量分大于200和小于200的两种情况
if(total > 200){
    bill = (cal(a) + cal(b) + cal(c)) * 0.8;
}
else{
    bill = (cal(a) + cal(b) + cal(c));
}
//输出账单bill
    cout<<"The total bill is ¥ "<<bill<<".\n";
}