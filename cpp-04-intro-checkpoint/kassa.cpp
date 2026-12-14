#include <iostream>
#include <string>
#include <iomanip>
int main(){int minutes,price,count,paid;std::cout<<"Минуты, цена, билеты, внесено: ";std::cin>>minutes>>price>>count>>paid;int cost=price*count,change=paid-cost;std::cout<<"Сеанс: "<<minutes/60<<" ч "<<minutes%60<<" мин\nК оплате: "<<cost<<"\nСдача: "<<change<<"\nСдача "<<change<<". Спасибо!"<<std::endl;}
