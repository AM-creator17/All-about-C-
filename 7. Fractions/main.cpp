#include <iostream>
#include <iomanip>

int main(){

    float var1 = 1.23546987456321456987;//precision 7
    double var2{2.458875321492356452252};//precision 15
    long double var3{2.5879541589325568426663254126548451518461561};//precision 19...

    std::cout<<"float number: "<<var1<<std::endl;
    std::cout<<"double numer: "<<var2<<std::endl;
    std::cout<<"long number: "<<var3<<std::endl;

    //Declare and initialize the variables
    float number1 {1.12345678901234567890f}; // Precision : 7
    double number2 {1.12345678901234567890}; // Precision : 15
    long double number3  {1.12345678901234567890L};
    
    //Print out the sizes
    std::cout << "sizeof float : " << sizeof(float) << std::endl;
    std::cout << "sizeof double : " << sizeof(double) << std::endl;
    std::cout << "sizeof long double : " << sizeof(long double) << std::endl;

    std::cout<<std::setprecision(20);
    std::cout<<"float number: "<<var1<<std::endl;
    std::cout<<"double numer: "<<var2<<std::endl;
    std::cout<<"long number: "<<var3<<std::endl;

    //float problem
    float var4 = 19875641023.0f;//precision 8
    std::cout<<"float number: "<<var4<<std::endl;

    //Scintific notation
    double var5 = 192875684.0;
    double var6 = 1.3258e8;
    double var7 = 1.333e-10;
    double var8 = 1.2578453698e8;
    double var9 = 0.00000546489603;

    std::cout<<"variable value is: "<<var5<<std::endl;
    std::cout<<"variable value is: "<<var6<<std::endl;
    std::cout<<"variable value is: "<<var7<<std::endl;
    std::cout<<"variable value is: "<<var8<<std::endl;
    std::cout<<"variable value is: "<<var9<<std::endl;

    //infinity and NaN
    std::cout<<std::endl;
    double var10{-5.9};
    double var11{};
    double var12{};
    double var13(1.2);

    std::cout<<"var 10 by var 11 "<<(var10/var11)<<std::endl;
    double result = var11/var12;
    std::cout<<"var11 by var 12 "<<result<<std::endl;
    result = var13/var12;
    std::cout<<"var13 by var 12 "<<result<<std::endl;

    return 0;
}