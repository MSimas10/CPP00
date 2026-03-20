/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimek <msimek@student.42prague.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 12:51:23 by msimek            #+#    #+#             */
/*   Updated: 2026/03/20 12:56:15 by msimek           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "PhoneBook.hpp"

PhoneBook:: PhoneBook()
{
    this->_count = 0;
    this->_contactcount = 0;
}
PhoneBook::~PhoneBook() {}

std::string get_input(const std::string &type)
{
    std::string input;

    while (true)
    {
    std::cout << "\nEnter the name " << type << std::endl;
    
    if (!std::getline(std::cin, input))
    {
        exit(0);
    }
    
    if (input.empty())
    {
        std::cout << "Input is empty. Please, try again:\n" << std::endl;
    }
    else
    {
    return(input);
    }
    }
}

std::string PhoneBook::cut_string(std::string text) const
{   
    if(text.length() > 10)
    {
        return (text.substr(0,9) + ".");
    }
    
    return(text);
}

void PhoneBook::search_contact() const
{
    int index;
    
    if (this->_contactcount == 0)
    {
        std::cout << "Empty Phonebook. Add some contacts first." <<std::endl;
        return;
    }
    
    std::cout << "|" << std::setw(10) << "Index" << "|";
    std::cout << std::setw(10) << "First Name" << "|";
    std::cout << std::setw(10) << "Last Name" << "|";
    std::cout << std::setw(10) << "Nickname" << "|";
    std::cout << std::endl;
    
    for (int i= 0; i < this->_contactcount;  i++)
    {
    std::cout << std::setw(10) << i << "|";    
    std::cout << std::setw(10) << cut_string(contact[i].get_firstname()) << "|";
    std::cout << std::setw(10) << cut_string(contact[i].get_lastname()) << "|";
    std::cout << std::setw(10) << cut_string(contact[i].get_nickname()) << "|";
    std::cout << std::endl;
    }
    
    std::cout << "Please, enter an index:" << std::endl;
    
    std::string get_index;
    get_index = get_input("index");

    if (input.length() == 1 && std::isdigit(input[0]))
    {
        index = input[0] - '0';
        
        if (index >= 0 && index < this->_contactcount)
        {
            std::cout << "\n--- CONTACT INFO ---" << std::endl;    
            std::cout << "First name:" << contact[index].get_firstname() << std::endl; 
            std::cout << "Last name:" << contact[index].get_lastname() << std::endl;
            std::cout << "Nickname: " << contact[index].get_nickname() << std::endl;
            std::cout << "Phone num: " << contact[index].get_phonenum() << std::endl;
            std::cout << "Secret: "  << contact[index].get_darkestsecret() << std::endl;        
        }

    }
    

    
    
    
    
    
}