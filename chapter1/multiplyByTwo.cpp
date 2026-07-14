#include <iostream>

void multiplybyTwo(int );
void multiplybyThree(int );

int main()
{
    int inputInteger {0};

    std::cout << "Enter an integer: \n";
    std::cin >> inputInteger;

    multiplybyTwo(inputInteger);
    multiplybyThree(inputInteger);

}

void multiplybyTwo(int inputNumber)
{
    std::cout << "Double that number is: " << inputNumber * 2 << '\n';
}

void multiplybyThree(int inputNumber)
{
    std::cout << "Triple that number is: " << inputNumber * 3 << '\n';
}