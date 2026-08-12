/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkonstan <hkonstan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 13:59:15 by hkonstan          #+#    #+#             */
/*   Updated: 2026/08/12 18:02:58 by hkonstan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Zombie.hpp"

int main()
{
	Zombie dead1("haris");
	dead1.announce();
	
	Zombie *dead2 = newZombie("Abdul");
	dead2->announce();
	
	randomChump("lastone");
	delete(dead2);
	return 0;
}