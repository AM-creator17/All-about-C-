#include <iostream>
#include <iomanip>

int main(){

    //boolean
    bool red_light{true};
    bool green_light{false};

    if(red_light)
    {
        std::cout<<"Stop!\n";
    }
    else{
        std::cout<<"Red light is off\n";
    }

    if (green_light == true){
        std::cout<<"Go ahaed"<<std::endl;
    }
    else{
        std::cout<<"green light is off\n";
    }

    std::cout<<"red_light :"<<red_light<<std::endl;
    std::cout<<"green_light :"<<green_light<<std::endl;

    std::cout<<std::boolalpha;
    std::cout<<"red_light :"<<red_light<<std::endl;
    std::cout<<"green_light :"<<green_light<<std::endl;

    std::cout<<std::noboolalpha;
    std::cout<<"red_light :"<<red_light<<std::endl;
    std::cout<<"green_light :"<<green_light<<std::endl;

    std::cout<<"-----------------------\n";
    //Character
    char char1{'a'};
    char char2{'r'};
    char char3{'r'};
    char char4{'o'};
    char char5{'w'};

    std::cout<<char1<<char2<<char3<<char4<<char5<<std::endl;
    //One byte in memory : 2^8 = 256 different values (0 ~ 255)
    std::cout << std::endl;
    
    char value = 65 ; // ASCII character code for 'A'
    std::cout << "value : " << value << std::endl; // A
    std::cout << "value(int) : " << static_cast<int>(value) << std::endl; 
    std::cout<<"-----------------------\n";

    //auto
	auto var1 {12};
    auto var2 {13.0};
    auto var3 {14.0f};
    auto var4 {15.0l};
    auto var5 {'e'};
    
    //int modifier suffixes
    auto var6 { 123u}; // unsigned
    auto var7 { 123ul}; //unsigned long
    auto var8 { 123ll}; // long long

    std::cout << "var1 occupies : " << sizeof(var1) << " bytes" << std::endl;
    std::cout << "var2 occupies : " << sizeof(var2) << " bytes" << std::endl;
    std::cout << "var3 occupies : " << sizeof(var3) << " bytes" << std::endl;
    std::cout << "var4 occupies : " << sizeof(var4) << " bytes" << std::endl;
    std::cout << "var5 occupies : " << sizeof(var5) << " bytes" << std::endl;
    std::cout << "var6 occupies : " << sizeof(var6) << " bytes" << std::endl;
    std::cout << "var7 occupies : " << sizeof(var7) << " bytes" << std::endl;
    std::cout << "var8 occupies : " << sizeof(var8) << " bytes" << std::endl;
    //Auto type deduction
    //Careful about auto assignments
    auto var9 {333u}; // Declare and initialize with type deduction
    
    var9 = -22; // Assign negative number. DANGER!
    
    std::cout << "var9 : " << var9 << std::endl;
    return 0;
}