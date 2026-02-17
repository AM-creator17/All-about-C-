#include <iostream>
#include <string>

int main(){

    int age;
    /*
    char init;
    std::string name;
    std::cout << "please enter your initials, name and age separated by spaces " << std::endl;
    std::cin>>init>> name >> age;
    std::cout << "my initials are " << init <<" My name is "<< name << " and my age is " << age << std::endl;
    std::cerr << "Program crashed!!!!" << std::endl;
    std::clog << "something is wrong" << std::endl;
    */
    //data with spaces
    std::string full_name;

    std::cout<<"Please enter your full name and age"<<std::endl;
    std::getline(std::cin,full_name);
    std::cin>>age;
    std::cout<<"Hello "<<full_name
    <<" you are "<<age<<" years old!"<<std::endl;
    return 0;
}