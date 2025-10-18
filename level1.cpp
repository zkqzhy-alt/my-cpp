#include <iostream>
using namespace std;
int main(){
    int grades;
    cout<<"Input your grades.\n";
    cin>>grades;//输入您的成绩
if(grades >= 90&&grades <= 100){
        cout<<"优";
    }
else if(grades < 90&&grades >= 80){
        cout<<"良";
}
else if(grades < 80&&grades >= 60){
        cout<<"中";
}
else if(grades < 60&&grades >= 0){
        cout<<"差";
}
else{
    cout<<"Wrong input!\n";
}
}