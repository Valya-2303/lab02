#include <iostream>
#include <string>
using namespace std;

int main(){
string name;
cout<<"Enter your name: "<<endl;
if(!getline(cin,name)) return 1;
cout<<"Hello world from "<<name<<endl;
}
