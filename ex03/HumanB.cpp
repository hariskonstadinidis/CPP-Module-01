/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hariskon <hariskon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/14 11:50:51 by hariskon          #+#    #+#             */
/*   Updated: 2026/08/14 15:45:18 by hariskon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "HumanB.hpp"

HumanB::HumanB(std::string name){
    this->name = name;
    weapon = NULL;
    #ifdef DEBUG
    std::cout << "HumanA " << name << " is created.\n";
    #endif
}

HumanB::~HumanB(){
    #ifdef DEBUG
    std::cout << name << " is destroyed." << std::endl;
    #endif
}
void HumanB::attack(){
    std::cout << name << " attacs with their "\
     << weapon->get_type() << std::endl;
}

void HumanB::setWeapon(Weapon& weapon){
    this->weapon = &weapon;
}