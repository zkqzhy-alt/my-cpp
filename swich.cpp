#include <iostream>
int main(){
    int a = 1,b = 2,c = 3,m;
    m = a;
    a = b;
    b = c;
    c = m;
    std::cout<<"a:"<<a<<"\nb:"<<b<<"\nc:"<<c;
    
}