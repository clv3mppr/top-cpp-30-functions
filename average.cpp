#include <iostream>
#include <string>
#include <iomanip>
// 3.0 превращает деление в вещественное до возврата double.
double average(int a,int b,int c){return (a+b+c)/3.0;}
int main(){std::cout<<"Средний остаток: "<<average(120,90,95)<<"\nСредний остаток: "<<average(300,300,300)<<std::endl;}
