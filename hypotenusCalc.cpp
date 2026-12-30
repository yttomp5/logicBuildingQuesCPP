#include <iostream>
#include <cmath>

//self doing, didnt watch the video before coding :D

int main(){

double a ;
double b;
double c;
double d;

std::cout<<"Enter the first number:";
std::cin>>a;
a = pow(a,2);

//std::cout<<a<<'\n';

std::cout<<"Enter the second number:";
std::cin>>b;
b = pow(b,2);

//std::cout<<b<<'\n';

d = a + b;

c = sqrt(d);
std::cout<<"Hypotenuse calculator is :"<<c<<'\n';








    return 0;
}