/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hariskon <hariskon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/14 11:50:55 by hariskon          #+#    #+#             */
/*   Updated: 2026/08/14 15:46:27 by hariskon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string type){
    this->type = type;
    #ifdef DEBUG
    std::cout << "Weapon " << type << "is created." << "\n";
    #endif
    #
}
Weapon::~Weapon(){
    #ifdef DEBUG
    std::cout << type << " is destroyed." << std::endl;  
    #endif  
}

const std::string& Weapon::get_type() const{
    return(type);
}

void Weapon::setType(std::string new_type){
    this->type = new_type;
}
