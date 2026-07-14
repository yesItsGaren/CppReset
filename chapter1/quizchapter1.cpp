#include <iostream>

int main()
{
    int integer1 { 0 }, integer2 { 0 };

    std::cout << "Enter an integer: ";
    std::cin >> integer1;
    std::cout << "Enter another integer: ";
    std::cin >> integer2;

    std::cout << integer1 << " + " << integer2 << " is " << integer1 + integer2 << ".\n";
    std::cout << integer1 << " - " << integer2 << " is " << integer1 - integer2 << ".\n";
    
    return 0;
}