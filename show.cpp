#include <iostream>
#include <string>
#include <iomanip>
// boxes — отдельная копия аргумента каждого вызова.
void showStock(int day,int boxes){std::cout<<"День "<<day<<": "<<boxes<<std::endl;}
int main(){showStock(1,120);showStock(2,90);showStock(3,95);showStock(5,40);int rest=120;showStock(1,rest);rest=999;showStock(1,rest);}
