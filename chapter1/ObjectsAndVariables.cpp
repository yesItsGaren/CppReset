#include <iostream>

int x,y,z; 
double u,v;
int width { 5 };    // direct-list-initialization of initial value 5 into variable width (preferred)
int height = { 6 }; // copy-list-initialization of initial value 6 into variable height (rarely used)

// Traditional initialization forms:
int a; // default initialization (no initializer)
int b = 5; // copy-initialization (initial value after equals sign)
int c(6); // direct-initialization (initial value in parenthesis)

//Modern initialization forms (preferred):
int d {7}; // direct-list-initialization (initial value in braces)
int e {}; // value-initialization (empty braces)


double pi {3.14159};
double gravity {9.8};
double phi {1.61803};

/*
Notes from chapter 1.5:

- std::cout is buffered
- Using "\n" is more efficient than using std::endl since the latter 
  flushes the buffer from std::cout and flushing many times in our 
  program is not that efficient. "\n" in the other hand does not 
  flush the buffer, so we just let the flushing of the buffer be 
  done by C++'s output system which is designed to self-flish periodically,
  and it's both simpler and more efficient to let it flush itself.
- std::cin is buffered 
*/

void doNothing(int&)
{

}
int main()
{
    int uniniVar;
    std::cout << "\nuniniVar = " << uniniVar << "\n";
    
    [[maybe_unused]] double f {};
    double g {};

    doNothing(uniniVar);

    std::cout << 5;
    std::cout << -6.7;
    std::cout <<'H';
    std::cout << "Hello";

    x = 10;
    y = 5;
    u = 3.7;

    z = x + y + u;
    v = x + y + u;
    std::cout << "\nz = x + y + u = " << z << '\n';

    std::cout << "\nv = x + y + u = " << v << '\n';


    std::cout << "a = " << a << '\n';

    std::cout << "b = " << b << '\n';

    std::cout << "c = " << c << '\n';

    int input{};
    std::cin >> input; // we're immediately replacing that value so an explicit 0 would be meanigless
    std::cout << "input = "<< input << '\n';

    double in1{}, in2{};
    std::cout << "Input 2 consecutive numbers \n";
    std::cin >> in1 >> in2;
    std::cout << "The inputed numbers are: in1 = "<< in1 << ", in2 = " << in2 << "\n";
    std::cout<< std::endl;
    std::cout << "Input new number: ";
    std::cin >> input; 
    std::cout << "The new number inputed is: " << input<< '\n';

    std::cout << "d = ";
    std::cout << d << '\n';

    std::cout << "e = ";
    std::cout << e << '\n';


    std::cout << "\nwidth = ";
    std::cout << width << '\n';

    std::cout << "height = ";
    std::cout << height << '\n';


    // An integer can only hold non-fractional values.
    // Initializing an int with fractional value 4.5 requires the compiler to convert 4.5 to a value an int can hold.
    // Such a conversion is a narrowing conversion, since the fractional part of the value will be lost.

    //int w1 { 4.5 }; // compile error: list-init does not allow narrowing conversion

    int w2 = 4.5;   // compiles: w2 copy-initialized to value 4
    int w3 (4.5);   // compiles: w3 direct-initialized to value 4

    std::cout << pi << '\n';
    std::cout << gravity << '\n';
    std::cout << phi << "\nAnd that's all folks \n";

    

    std::cin.clear(); // reset any error flags
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // ignore any characters in the input buffer until we find a newline
    std::cin.get(); // get one more char from the user (waits for user to press enter)

    
    return 0;
}