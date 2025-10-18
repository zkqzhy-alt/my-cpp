#include <iostream>
using namespace std;
int main(){
    int n,cur = 0;//初始化cur
    cout<<"Input a four digit num.\n";
    cin>>n;
    while(n > 0){
        cur = n % 10 + cur * 10;
        n = n / 10;
    }
    cout<<"The num after reversing is "<<cur;
    

}