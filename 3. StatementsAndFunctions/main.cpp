#include <iostream>
int addNumber(int first_param, int second_param)
{
    int result = first_param + second_param;
    return result;
}
int multiplyNum(int first, int second, int third)
{
    int result = first * second * third;
    return result;
}

int main(){
    int first_number {13};
    int second_number = 7;

    std::cout<<"first number = "<<first_number<<std::endl;
    std::cout<<"second number = "<<second_number<<std::endl;

    int sum = first_number + second_number;
    std::cout<<"sum = "<<sum<<std::endl;

    sum = addNumber(5,27);
    std::cout<<"sum = "<<sum<<std::endl;

    std::cout<<"sum = "<<addNumber(35,58)<<std::endl;
    std::cout<<"product = "<<multiplyNum(45,25,10)<<std::endl;
    return 0;
}