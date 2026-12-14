#include <iostream>
#include <string>
#include <iomanip>
int main(){double price;std::cout<<"Введите цену: ";std::cin>>price;int kopecks=static_cast<int>(price*100+0.5);std::cout<<"Рублей: "<<kopecks/100<<"\nКопеек: "<<kopecks%100<<"\nИтого: "<<kopecks/100<<" руб "<<kopecks%100<<" коп"<<std::endl;}
