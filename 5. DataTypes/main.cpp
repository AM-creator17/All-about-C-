#include <iostream>

int main(){
    int number1 = 15;//decima;
    int number2 = 017;//octal
    int number3 = 0xF;//Hex
    int number4 = 0b1111;//binary

    std::cout<<"Decimal number is:"<<number1<<std::endl;
    std::cout<<"Octal number is:"<<number2<<std::endl;
    std::cout<<"Hex number is:"<<number3<<std::endl;
    std::cout<<"Binary number is:"<<number4<<std::endl;

    int elephant_count;
    int dog_count{15};
    int cat_count = 20;
    int lion_count{};
    int domesticated_animals{dog_count + cat_count};
    int wild_animals(elephant_count+lion_count); //garbage value for elephant (32759)
    std::cout<<"dom animals: "<<domesticated_animals<<std::endl;
    std::cout<<"wil animals: "<<wild_animals<<std::endl;
   // int half_animal{0.5};//data type error
   // int cal = notExist1 + notExist2; //undeclared variable error
   // int sum = int x{5} + 10; //primary expression error
   // std::cout<<"sum ="<<sum<<std::endl;
   // std::cout<<"hal animals: "<<half_animal<<std::endl;
    int half_animal(0.5); // rounding off to floor, functional initialization with round bracket
    std::cout<<"hal animals: "<<half_animal<<std::endl;
    //check size with sizeof
    std::cout<<"sizeof int: "<<sizeof(int)<<std::endl;
    std::cout<<"sizeof cat_count: "<<sizeof(cat_count)<<std::endl;

    return 0;
}