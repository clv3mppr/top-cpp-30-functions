#include <iostream>
#include <string>
#include <iomanip>
int main(){std::string name;int birthYear;std::cout<<"Как вас зовут? ";std::cin>>name;std::cout<<"В каком году вы родились? ";std::cin>>birthYear;std::cout<<"Привет, "<<name<<"!"<<std::endl;std::cout<<"Вам примерно "<<2026-birthYear<<" лет."<<std::endl;}
