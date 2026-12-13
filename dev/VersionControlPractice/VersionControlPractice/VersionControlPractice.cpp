#include <iostream>
#include "Crypt.h" // include the class 
#include "Menu.h"

int main()
{
    Crypt crypt; // create the obj
    crypt.DisplayMessage(); // display the message

    std::cin.get(); // pause for a keypress before closing
    
    Menu menu;
    menu.DisplayMessage();
    std::cin.get();

    return 0;
}