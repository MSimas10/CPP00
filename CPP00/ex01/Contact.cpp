/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimek <msimek@student.42prague.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 12:51:59 by msimek            #+#    #+#             */
/*   Updated: 2026/03/19 12:52:00 by msimek           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "Contact.hpp"

Contact::Contact(): 
    _firstname(""),
    _lastname(""),
    _nickname(""),
    _phonenum(""),
    _darkestsecret("")

    {}

    Contact::~Contact(){}

    void Contact::set_firstname(const std::string &firstname){ this->_firstname = firstname;}
    void Contact::set_lastname(const std::string &lastname){ this->_lastname = lastname;}
    void Contact::set_nickname(const std::string &nickname) { this-> _nickname = nickname;}
    void Contact::set_phonenum(const std::string &phonenum) {this->_phonenum = phonenum;}
    void Contact::set_darkestsecret(const std::string &darkestsecret) { this->_darkestsecret = darkestsecret;}

    std::string Contact::get_firstname() const{return _firstname;}
    std::string Contact::get_lastname() const{return _lastname;}
    std::string Contact::get_nickname() const{return _nickname;}
    std::string Contact::get_phonenum() const{return _phonenum;}
    std::string Contact::get_darkestsecret() const{return _darkestsecret;}
