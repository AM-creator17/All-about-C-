#include <iostream>
#include <cmath>
#include <iomanip>


int main(){
    double weight = 7.7;
    //floor
    std::cout<<"weight rounded to floor is: "<<std::floor(weight)<<std::endl;
    //ceil
    std::cout<<"weight rounded to ceiling is: "<<std::ceil(weight)<<std::endl;
    //abs

    double savings{-5000};
    std::cout<<"savings rounded to abs is: "<<std::abs(savings)<<std::endl;
    std::cout<<"weight rounded to abs is: "<<std::abs(weight)<<std::endl;

    //exponential f(x) = e^x, e = 2.71826
    double exponential{std::exp(10)};
    std::cout<<"The exponential of 10 is: "<<exponential<<std::endl;

    //pow
    int a = 10, b = 25;
    std::cout<<a<<" power "<<b<<" = "<<std::pow(10,25)<<std::endl;

    //log
    //log is a reverse of pow. for ex. log{10} means the power by which e = 2.7175 needs to be raised to get 10
    std::cout<<"log, the power by which e needs to be elevated to get 54.95 is: "<<std::log(54.95)<<std::endl;
    std::cout<<"to get 1000, we need to elevate 10 to the power :"<<std::log10(1000)<<std::endl;
    
    //sqrt
    std::cout<<"square root of 121 is :"<<std::sqrt(121)<<std::endl;

    //round
    std::cout<<"3.4578 is round to : "<<std::round(3.4578)<<std::endl;
    std::cout<<"2.49 is round to : "<<std::round(2.49)<<std::endl;
    std::cout<<"2.51 is round to : "<<std::round(2.51)<<std::endl;

    char char1{'a'};
    char char2{'n'};
    char char3{'u'};
    auto result = char1+char2+char3;
    std::cout<<"char word after operation is : "<<result<<std::endl;
    short int d=15;
    short int e=20;
    auto c = d+e;
    std::cout<<"addition : "<<c<<std::endl;
    std::cout<<"size of d : "<<sizeof(d)<<std::endl;
    std::cout<<"size of e : "<<sizeof(e)<<std::endl;
    std::cout<<"size of c : "<<sizeof(c)<<std::endl;
    std::cout<<"size of char1 : "<<sizeof(char1)<<std::endl;
    std::cout<<"size of result : "<<sizeof(result)<<std::endl;

    return 0;
}