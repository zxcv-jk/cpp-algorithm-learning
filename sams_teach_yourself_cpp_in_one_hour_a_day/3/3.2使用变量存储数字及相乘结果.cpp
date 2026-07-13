#include <iostream>
using namespace std;

void Multiplynum(){
    cout<<"enter the first number: ";
    int num1;
    cin>>num1;
    cout<<"enter the second number: ";  
    int num2;
    cin>>num2;
    int result = num1 * num2;
    cout<<"the product of "<<num1<<" and "<<num2<<" is "<<result<<endl;
}
int main(){
    cout<<"This program will calculate the product of two numbers."<<endl;
    Multiplynum();
    return 0;
}