#include<iostream>
using namespace std;
int num1=0;
int num2=0;
int result=0;

void Multiplynum(){
    cout<<"enter the first number: ";
    cin>>num1;

    cout<<"enter the second number: ";  
    cin>>num2;

    result = num1 * num2;

    cout<<"the product of "<<num1<<" and "<<num2<<" is "<<result<<endl;
}
int main(){
    cout<<"This program will calculate the product of two numbers."<<endl;
    Multiplynum();
    return 0;
}