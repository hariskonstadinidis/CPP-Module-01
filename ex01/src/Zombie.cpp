/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkonstan <hkonstan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 13:59:49 by hkonstan          #+#    #+#             */
/*   Updated: 2026/08/12 19:15:43 by hkonstan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Zombie.hpp"

Zombie::Zombie(){
}

Zombie::~Zombie(){
	std::cout << name << " became alive" << std::endl;
}

void	Zombie::baptize(std::string name)
{
	this->name = name;
}
void	Zombie::announce()
{
	std::cout << name << ": BraiiiiiiinnnzzzZ" << std::endl;
}