/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimek <msimek@student.42prague.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 12:51:31 by msimek            #+#    #+#             */
/*   Updated: 2026/03/20 12:42:56 by msimek           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

#include "Contact.hpp"
#include <iostream>
#include <string>
#include <cstdlib>
#include <iomanip>
#include <cctype>

class PhoneBook
{
    private:

    Contact contact[8];
    int _count;
    int _contactcount;
    
    std::string cut_string(std::string text) const;

    public:
    //konstruktor a destruktor
    PhoneBook();
    ~PhoneBook();

    void add_contact();
    void search_contact() const;

};

#endif