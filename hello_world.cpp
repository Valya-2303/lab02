#include <iostream>
#include <string>

int main(){
std::string name;
// Prompt for the name
std::cout<<"Enter your name: "<<std::endl;
if(!std::getline(std::cin,name)) return 1;
// Print the personalized greeting
std::cout<<"Hello world from "<<name<<std::endl;
}
