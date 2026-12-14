#include <iostream>
#include <string>
#include <iomanip>
int main(){std::string name;int year,number;std::cout<<"Как вас зовут? ";std::cin>>name;std::cout<<"В каком году вы родились? ";std::cin>>year;std::cout<<"Привет, "<<name<<"!\nВам примерно "<<2026-year<<" лет.\nВаше любимое число? ";std::cin>>number;std::cout<<"Удвоенное число: "<<2*number<<std::endl;}
