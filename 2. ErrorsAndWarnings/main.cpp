//This brings in the iostream library
#include <iostream>
/* This is my second program */
int main(){
    //compile time error
    std::cout <<"number1 = 23" << std::endl;
    //runtime error
    int value = 7/0;
    std::cout <<"value : " << value <<  std::endl;
    return 0;
}