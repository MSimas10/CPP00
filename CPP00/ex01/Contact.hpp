/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimek <msimek@student.42prague.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 12:51:51 by msimek            #+#    #+#             */
/*   Updated: 2026/03/19 12:51:52 by msimek           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#ifndef CONTACT_HPP
# define CONTACT_HPP

#include <string>
#include <iostream>

class Contact 
{
    private:
        std::string _firstname;
        std::string _lastname;
        std::string _nickname;
        std::string _phonenum;
        std::string _darkestsecret;

    public:
    //konstruktor a destruktor
        Contact();
        ~Contact();

    //settery
        void set_firstname(const std::string &_firstname);
        void set_lastname(const std::string &_lastname);
        void set_nickname(const std::string &_nickname);
        void set_phonenum(const std::string &_phonenum);
        void set_darkestsecret(const std::string &_darkestsecret);

    //gettery
        std::string get_firstname() const;
        std::string get_lastname() const;
        std::string get_nickname() const;
        std::string get_phonenum() const;
        std::string get_darkestsecret() const;
        

};


#endif