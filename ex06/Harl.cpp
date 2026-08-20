/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hariskon <hariskon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/19 16:43:14 by hkonstan          #+#    #+#             */
/*   Updated: 2026/08/20 16:12:22 by hariskon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

void Harl::complain(std::string level)
{
	
	std::string arr[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	void (Harl::*func_ptr[4])() = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};

	int i;
	for (i = 0; i < 4 &&  arr[i] != level; i++){};
	switch (i)
	{
		case 0: 
			(this->*func_ptr[0])();
			[[fallthrough]];
		case 1:
			(this->*func_ptr[1])();
			[[fallthrough]];
		case 2:
			(this->*func_ptr[2])();
			[[fallthrough]];
		case 3:
			(this->*func_ptr[3])();
			break;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
			break;
	}
}

void Harl::debug(void)
{
	std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-"\
	<< "specialketchup burger. I really do!" << std::endl;
}

void Harl::warning(void)
{
	std::cout << "I cannot believe adding extra bacon costs more money. You didn't put"\
	<< "enough bacon in my burger! If you did, I wouldn't be asking for more!!" << std::endl;
}

void Harl::error(void)
{
	std::cout << "I think I deserve to have some extra bacon for free. I've been coming for"\
	<< "years, whereas you started working here just last month." << std::endl;
}

void Harl::info(void)
{
	std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}