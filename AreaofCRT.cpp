#include <iostream>

int main(){


    double r,b,h,l,w,s;

    //area of circle

    const double PI= 3.1415;
    std::cout<<"enter Radius:";
   std::cin>>r;

    if(r<0){
        std::cout<<"invalid";

    }else{
        std::cout<<"Area="<<(PI*r*r)<<"\n";
    }


//area of triangle

 std::cout<<"enter base and height:";
 std::cin>>b>>h;

 if(b<0 || h<0){
std::cout<<"invalid";
 }else{
std::cout<<"Area of Triangle:"<<(0.5*b*h)<<'\n';
 }
    

//Area of rectangle

std::cout<<"Enter length and width";
std::cin>>l>>w;

if(l<0 || w<0){
    std::cout<<"invalid";
}else{

    std::cout<<"Area of rectangle:"<<(l*w)<<'\n';
}
//area of squre


std::cout<<"enter Side:";
std::cin>>s;

if(s<0){
    std::cout<<"invalid";

}else{
    std::cout<<"Area of Square"<<(s*s);
}


    return 0;

}
