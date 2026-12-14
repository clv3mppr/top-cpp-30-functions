#include <iostream>
#include <string>
#include <iomanip>
// А: пропущена ;. Б: statc_cast -> static_cast. В: нужны > и (8.9).
int main(){int goals=27;double avgGoals=static_cast<double>(goals)/8;std::cout<<"Всего голов: "<<goals<<"\nСреднее за матч: "<<avgGoals<<"\nМячей сыграно: "<<static_cast<int>(8.9)<<std::endl;}
