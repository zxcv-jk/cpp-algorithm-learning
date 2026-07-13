#include <iostream>
using namespace std;

int main(){
    cout<<"This program will calculate the product of two numbers."<<endl;

    cout<<"Enter the first number: ";
    int num1=0;
    cin>>num1;

    cout<<"Enter the second number: ";
    int num2=0;
    cin>>num2;

    int product = num1 * num2;
    cout<<num1<<"*"<<num2<<"="<<product<<endl;

    return 0;
}