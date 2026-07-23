#include<iostream>
using namespace std;

int main(){
    auto Flag=true;
    auto Num = 2500000000000;

    cout<<"Flag is "<<Flag;
    cout << ", sizeof (Flag) ="<<sizeof(Flag)<<endl;
    cout << "Num is "<<Num;
    cout << ", sizeof (Num) ="<<sizeof(Num)<<endl;

    return 0;
}
/*
用auto关键字依赖编译器的类型判断功能，使用auto时必须初始化变量，编译器会根据初始化的值来判断变量的类型。上面程序中，Flag被初始化为true，所以编译器会将Flag的类型判断为bool类型；Num被初始化为2500000000000，所以编译器会将Num的类型判断为long long类型。
如果使用auto关键字定义变量时没有初始化，编译器就无法判断变量的类型，这样会导致编译错误。
使用typedef关键字可以为一个类型定义一个新的名字，使用typedef定义的类型别名可以在程序中多次使用，避免重复书写复杂的类型名称。eg：typedef unsigned int uint; 这样就可以使用uint来代替unsigned int类型。
*/