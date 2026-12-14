#include <iostream>
#include <string>
#include <iomanip>
int main(){int age,passInput;std::cin>>age>>passInput;bool adult=age>=18,pass=passInput!=0;std::cout<<"Взрослый: "<<adult<<"\nДопуск: "<<(adult&&pass)<<"\nЛьгота: "<<(age<12||age>=65)<<"\nОтказ: "<<!(adult&&pass)<<"\nДе Морган: "<<!(age<18||!pass)<<" "<<(adult&&pass)<<std::endl;}
