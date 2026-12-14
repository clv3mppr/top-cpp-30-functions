#include <iostream>
#include <string>
#include <iomanip>
int main(){std::string name;int points;double hours;std::cin>>name>>points>>hours;const int record=2000;int level=points/1000;int progress=static_cast<int>((points%1000)/1000.0*100+0.5);long long ms=static_cast<long long>(hours*3600*1000);std::cout<<"Игрок: "<<name<<"\nОчки: "<<points<<", уровень: "<<level<<"\nПрогресс до уровня "<<level+1<<": "<<progress<<"%\nМиллисекунд в игре: "<<ms<<"\nРанг: "<<static_cast<char>('D'-level)<<"\nРекорд побит: "<<(points>record)<<std::endl;}
