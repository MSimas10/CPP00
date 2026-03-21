/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimek <msimek@student.42prague.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 12:51:23 by msimek            #+#    #+#             */
/*   Updated: 2026/03/21 17:45:20 by msimek           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "PhoneBook.hpp"

PhoneBook:: PhoneBook()
{
    this->_count = 0;
    this->_index = 0;
}
PhoneBook::~PhoneBook() {}

std::string get_input(const std::string &type)
{
    std::string input;

    while (true)
    {
    std::cout << "\nEnter the: " << type << std::endl;
    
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
    
    if (this->_count == 0)
    {
        std::cout << "Empty Phonebook. Add some contacts first." <<std::endl;
        return;
    }
    
    std::cout << "|" << std::setw(10) << "Index" << "|";
    std::cout << std::setw(10) << "First Name" << "|";
    std::cout << std::setw(10) << "Last Name" << "|";
    std::cout << std::setw(10) << "Nickname" << "|";
    std::cout << std::endl;
    
    for (int i= 0; i < this->_count;  i++)
    {
    std::cout << std::setw(10) << i << "|";    
    std::cout << std::setw(10) << cut_string(contact[i].get_firstname()) << "|";
    std::cout << std::setw(10) << cut_string(contact[i].get_lastname()) << "|";
    std::cout << std::setw(10) << cut_string(contact[i].get_nickname()) << "|";
    std::cout << std::endl;
    }
    
    std::cout << "Please, enter an index:" << std::endl;
    
    while(true)
    {
        std::string get_index;
        get_index = get_input("index");
        int i;

        if (get_index.length() == 1 && std::isdigit(get_index[0]))
        {
            i = get_index[0] - '0';
        
            if (i >= 0 && i < this->_count)
            {
                std::cout << "\n--- CONTACT INFO ---" << std::endl;    
                std::cout << "First name:" << contact[i].get_firstname() << std::endl; 
                std::cout << "Last name:" << contact[i].get_lastname() << std::endl;
                std::cout << "Nickname: " << contact[i].get_nickname() << std::endl;
                std::cout << "Phone num: " << contact[i].get_phonenum() << std::endl;
                std::cout << "Darkest Secret: "  << contact[i].get_darkestsecret() << std::endl;        
                std::cout << "----------------------------------" << std::endl;
                
                return;
            }
        }
        
        std::cout << "Invalid index, please, try again: " << std::endl;
    }
}

void PhoneBook::add_contact()
{
    this->contact[_index].set_firstname(get_input("first name"));
    this->contact[_index].set_lastname(get_input("last name"));
    this->contact[_index].set_nickname(get_input("Nickname"));
    this->contact[_index].set_phonenum(get_input("Phone num"));
    this->contact[_index].set_darkestsecret(get_input("Darkest secret"));
    _index = (_index +1) % 8;
    if (_count < 8)
        _count++;
}

