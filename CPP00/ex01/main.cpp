#include "Contact.hpp"
#include "PhoneBook.hpp"
//#include "PhoneBook.hpp"

int main()
{
    PhoneBook book;
    std::string command;

    while (true)
    {

        std::cout << "Enter a command (ADD, SEARCH, EXIT): ";

        // Načtení řádku a kontrola EOF (Ctrl+D)
        if (!std::getline(std::cin, command))
        {
            std::cout << "Konec (EOF)" << std::endl;
            break;
        }

        //logika vetvi
        if (command == "ADD")
        {
            book.add_contact();
        }
        else if (command == "SEARCH")
        {
            book.search_contact();
        }
        else if (command == "EXIT")
        {
            break;
        }
        else if (!command.empty())
        {
            std::cout << "Unknown command!" << std::endl;
        }
    }
    return(0);
}
