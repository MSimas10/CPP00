#include "Contact.hpp"
//#include "PhoneBook.hpp"

#include <iostream>
#include <string>

int main()
{
    std::string input;

    while (true)
    {

        std::cout << "zadej prikaz (ADD, SEARCH, EXIT): ";

        // Načtení řádku a kontrola EOF (Ctrl+D)
        if (!std::getline(std::cin, input))
        {
            std::cout << "Konec (EOF)" << std::endl;
            break;
        }

        //logika vetvi
        if (input == "ADD")
        {
            //myBook.add_contact();
        }
        else if (input == "SEARCH")
        {
            //myBook.add_contact();
            
        }
        else if (input == "EXIT")
        {
            break;
        }
        else if (!input.empty())
        {
            std::cout << "neznamy prikaz!" << std::endl;
        }
    }
    return(0);
}