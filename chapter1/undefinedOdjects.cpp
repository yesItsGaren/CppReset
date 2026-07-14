#include <iostream>

int five()
{
    return 5;
}

int main()
{
    std::cout << sizeof(int) << '\n'; //print how many bytes of memory an int vaue takes
    
    std::cout << 5 << '\n';
    int x{2};
    int y{3};
    std::cout <<x << '\n';

    std::cout << "2 * 3 + 4 * 2 - 2 * 3  = " << 2 * 3 + 4 * 2 - 2 * 3 / 2<< '\n'; // the multiplication operand goes first, then division then addition and substraction
    x = y = 5;
    std::cout << "x, y = " << x << ", " << y << '\n'; // sets x and y to 5
    std::cout << "Hello " << "World!"; // prints Hello World!


    // 1.10 expressions

    int a {2}; // initialize variable a with literal value 2
    int b {2 + 3}; // initialize varibale b with computed value 5
    int c {(2 * 3) + 4}; // initialize variable c with computed value 10
    int d { b }; // initialize variable d with variable value 5
    int e { five () }; // initialize variable e with function return value 5


    std::cin.clear(); // reset any error flags
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // ignore any characters in the input buffer until we find a newline
    std::cin.get(); // get one more char from the user (waits for user to press enter)

    
    return 0;
}
