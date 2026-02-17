#include <iostream>


int main(){
    int a {6}, b {3}, c {8};
    int d {9};
    int e {3};
    int f {2};
    int g {5};
    
    std::cout<<"Basic math operations\n";
    int result = a + b * c -d/e -f + g; //  6 +  24  -   3 - 2 + 5
    
    std::cout << "result : " << result << std::endl;

    result = a/b*c +d - e + f;  //   16 + 9 - 3 + 2
    std::cout << "result : " << result << std::endl;

    result = (a + b) * c -d/e -f + g; // 72-3-2+5
    std::cout << "result () : " << result << std::endl;

    std::cout<<"Prefix Postfix Increment Decrement\n";
    int value {5};
    value = value+1;
    std::cout<<"value :"<<value<<std::endl;//6
    value = 5;
    value++;
    std::cout<<"value :"<<value<<std::endl;//6
    value = 5;
    ++value;
    std::cout<<"value :"<<value<<std::endl;//6
    value = 5;
    std::cout<<"value :"<<value++<<std::endl;//5
    value = 5;
    std::cout<<"value :"<<++value<<std::endl;//6
    value = 5;
    std::cout<<"value :"<<(value += 1)<<std::endl;//6

    value = 5;
    value = value-1;
    std::cout<<"value :"<<value<<std::endl;//4
    value = 5;
    value--;
    std::cout<<"value :"<<value<<std::endl;//4
    value = 5;
    --value;
    std::cout<<"value :"<<value<<std::endl;//4
    value = 5;
    std::cout<<"value :"<<value--<<std::endl;//5
    value = 5;
    std::cout<<"value :"<<--value<<std::endl;//4
    value = 5;
    std::cout<<"value :"<<(value -= 1)<<std::endl;//4

    std::cout<<"compount operations\n";
    value = 45;
    
    std::cout << "The value is : " << value << std::endl;
    
    std::cout << std::endl;
    value += 5;
    //value +=5; // equivalent to value = value + 5
    std::cout << "The value is (after +=5) : " << value << std::endl; // 50

    std::cout << std::endl;
    value -=5; // equivalent to value = value - 5
    std::cout << "The value is (after -=5) : " << value << std::endl; // 45 

    std::cout << std::endl;
    value *=2;
    std::cout << "The value is (after *=2) : " << value << std::endl; // 90

    std::cout << std::endl;
    value /= 3;
    std::cout << "The value is (after /=3) : " << value << std::endl; // 30

    std::cout << std::endl;
    value %= 11;
    std::cout << "The value is (after %=11) : " << value << std::endl;// 8
    
    std::cout<<"Relational operations\n";

    int number1 {20};
    int number2 {20};
	
    std::cout << "number1 : " << number1 << std::endl;
    std::cout << "number2 : " << number2 << std::endl;
	
	std::cout << std::endl;
	std::cout << "Comparing variables" << std::endl;
	
    std::cout << std::boolalpha ; // Make bool show up as true/false instead of 1/0
	//Stress the need for parentheses here
    std::cout << "number1 < number2 : " << (number1 < number2) << std::endl;
	std::cout << "number1 <= number2 : " << (number1 <= number2) << std::endl;
    std::cout << "number1 > number2 : " << (number1 > number2) << std::endl;
    std::cout << "number1 >= number2 : " << (number1 >= number2) << std::endl;
    std::cout << "number1 == number2 : " << (number1 == number2) << std::endl;
    std::cout << "number1 != number2 : " << (number1 != number2) << std::endl;

	std::cout << std::endl;
	std::cout << "store comparison result and use it later" << std::endl;
	
	bool out = (number1 == number2);
    
    std::cout <<  number1 << " == " << number2 << " : " << out <<  std::endl;
    
    std::cout<<"logical operations\n";

    bool a1 {true};
    bool b1 {false};
    bool c1 {true};
	
	std::cout << std::boolalpha; // true / false
	std::cout << "a : " << a1 << std::endl;
	std::cout << "b : " << b1 << std::endl;
	std::cout << "c : " << c1 << std::endl;

	
	//AND : Evaluates to true when all operands are true.
	//      A single false operand will drag 
    //      the entire expression to evaluating false.
	
	std::cout << std::endl;
	std::cout << "Basic AND operations" << std::endl;

    std::cout << " a && b : " << (a1 && b1) << std::endl; // false
    std::cout << " a && c : " << (a1 && c1 ) << std::endl; // true
    std::cout << " a && b && c :" << (a1 && b1 && c1) << std::endl; // false


	//OR : Evaluates to true when at least one operand true.
	//      A single true operand will push 
    //      the entire expression to evaluating true.
	std::cout << std::endl;
	std::cout << "Basic OR operations" << std::endl;
    std::cout << " a || b : " << (a1 || b1) << std::endl;
    std::cout << " a || c : " << (a1 || c1 ) << std::endl;
    std::cout << " a ||b || c :" << (a1 || b1 || c1) << std::endl;


	//NOT : Negates whateve operand you put it with
	std::cout << std::endl;
	std::cout << "Basic NOT operations" << std::endl;	
	
	std::cout << "!a : " << !a1 << std::endl;
	std::cout << "!b : " << !b1 << std::endl;
	std::cout << "!c : " << !c1 << std::endl;



	//Combinations of all these operators
	std::cout << std::endl;
	std::cout << "Combining logical operators" << std::endl;
	// !(a &&b) || c
	std::cout << "!(a &&b) || c : " << (!(a1 &&b1) || c1) << std::endl; // true


    //Combining logical operators with relational operators
	d = 45;
	e = 20;
	f = 11;
	
	std::cout << std::endl;
	std::cout << "Relational and logic operations on integers" << std::endl;
	std::cout << "d : " << d << std::endl;
	std::cout << "e : " << e << std::endl;
	std::cout << "f : " << f << std::endl;
	
	std::cout << std::endl;
	
	std::cout << "(d > e) && (d > f) : " << ((d > e) && (d > f)) << std::endl; // true
	std::cout << "(d==e) || (e <= f ) : " << ((d==e) || (e <= f ) ) << std::endl;
	std::cout << "(d < e) || (d > f) : " << ((d < e) || (d > f)) << std::endl;
	std::cout << "(f > e) || (d < f) : " << ((f > e) || (d < f)) << std::endl;
	std::cout << "(d > f) && (f <= d) : " << ((d > f) && (f <= d)) << std::endl;
	std::cout << "(d > e) && (d <= f) : " << ((d > e) && (d <= f)) << std::endl;
	std::cout << "(! a) && (d == e) : " << ((! a1) && (d == e)) << std::endl;
	std::cout << "(! a) && (d == e) : " << ((! a1) && (d == e)) << std::endl;

    return 0;
}