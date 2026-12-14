#include <iostream>
#include <string>
#include <iomanip>
// return отдаёт число; функция не печатает.
int total(int a,int b,int c){return a+b+c;}
int main(){std::cout<<"Итог смены: "<<total(120,90,95)<<"\nИтог смены: "<<total(300,300,300)<<std::endl;int s=total(120,90,95);std::cout<<"Сохранено: "<<s<<std::endl;}
