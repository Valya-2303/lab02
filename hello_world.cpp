#include <iostream>
#include <string>

int main(){
std::string name;
std::cout<<"Enter your name: "<<std::endl;
if(!std::getline(std::cin,name)) return 1;
std::cout<<"Hello world from "<<name<<std::endl;
}
