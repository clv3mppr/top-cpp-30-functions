#include <iostream>
#include <string>
#include <iomanip>
// if использует bool результата, функция ничего не печатает.
bool isEnough(int boxes,int norm){return boxes>=norm;}
int main(){const int norm=80;int boxes;while(std::cin>>boxes){std::cout<<"Остаток: "<<boxes<<std::endl;if(isEnough(boxes,norm))std::cout<<"Норма выполнена"<<std::endl;else std::cout<<"Мало: не хватает "<<norm-boxes<<std::endl;}}
