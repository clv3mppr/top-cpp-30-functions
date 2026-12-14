#include <iostream>
#include <string>
#include <iomanip>
int main(){double hours;int rate;std::cin>>hours>>rate;if(hours<0||rate<0)return 1;int whole=static_cast<int>(hours),minutes=static_cast<int>((hours-whole)*60+0.5);if(minutes==60){++whole;minutes=0;}long long kopecks=static_cast<long long>(hours*rate*100+0.5);std::cout<<"Часы: "<<hours<<", ставка: "<<rate<<"\nВремя: "<<whole<<" ч "<<minutes<<" мин\nЗаработано: "<<kopecks/100<<" руб "<<kopecks%100<<" коп"<<std::endl;}
