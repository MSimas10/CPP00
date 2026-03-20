#include <iostream>
#include <string>
#include <cctype>


int main(int argc, char **argv)
{
   int l;

    if (argc < 2)
    {
        std::cout << " * LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return(0);
    }
    else
    {
        l = 1;
        while (l < argc)
        {
            std:: string text = argv[l];
            for(std:: string::size_type i = 0; i < text.length(); i++)
            {
                std:: cout << (char)toupper(text[i]);
            }
            l++;
        }
        std::cout << std::endl;
    }
    return 0;
}
