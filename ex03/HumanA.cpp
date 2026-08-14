/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hariskon <hariskon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/14 11:50:48 by hariskon          #+#    #+#             */
/*   Updated: 2026/08/14 15:45:57 by hariskon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "HumanA.hpp"

HumanA::HumanA(std::string name, Weapon& weapon):weapon(weapon){
    this->name = name;
    this->weapon = weapon;
    #ifdef DEBUG
    std::cout << "HumanA " << name << "is create with weapon: " << weapon.get_type() << "\n";
    #endif
}

HumanA::~HumanA(){
    #ifdef DEBUG
    std::cout << name << " is destroyed." << std::endl;
    #endif
}
void HumanA::attack(){
    std::cout << name << " attacs with their "\
     << weapon.get_type() << std::endl;
}

void HumanA::setWeapon(Weapon& weapon){
    this->weapon = weapon;
}