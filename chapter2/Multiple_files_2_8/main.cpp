#include "Add.cpp"
#include <iostream>


using namespace std; // this is a using-directive that allows us to access
 // names in the std namespace with no namespace prefix

 // Object-like Macros are preprocessor directives since they start with #
 #define MY_NAME "Garen"
 #define BOB_NAME "Bob"
 #define PRINT_GAREN // object-like Macro defined without substitutuion text
 #define CARL_NAME

int main()
{
    cout << "The sum of yerek and tchors is: " << add(3, 4) << "\n";

    int x{ getInteger()};
    int y{ getInteger()};

    cout << x << "+" << y << " is " << add(x,y) << "\n";

    #ifdef PRINT_GAREN // This is called a conditional compilation directive
        cout << "By the way, my name is: " << MY_NAME << "\n";
    #endif

    #ifndef PRINT_BOB 
        cout << "By the way, my name is: " << BOB_NAME << "\n";
    #endif

    #ifndef PRINT_CARL // Macro substitution does not occur when a macro identifier is used within another preprocessor command
        cout << "Testing Preprocessor command using an empty macro " << "\n";
    #endif

    #if defined(PRINT_GAREN)  // Similar to #ifdef
        cout << "By the way, my name is: " << MY_NAME << "\n";
    #endif

    #if !defined(PRINT_BOB) // Similar to #ifndef
        cout << "By the way, my name is: " << BOB_NAME << "\n";
    #endif

    #if 0 // Don't compile anything starting here; to enable replace 0 by 1
        cout << "Boboligoooo" << "\n";
        /*
        
        Also a convinient way to "comment out" code that contains
        multi-line comments
        
        */
            
        cout << "Garenigoooo" << "\n";
    #endif

    return 0;
}