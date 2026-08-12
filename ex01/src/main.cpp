/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkonstan <hkonstan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 13:59:15 by hkonstan          #+#    #+#             */
/*   Updated: 2026/08/12 19:22:00 by hkonstan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Zombie.hpp"

int main()
{
	Zombie *horde;
	
	horde = zombieHorde(5, "habibis");
	for(int i = 0; i < 5; i++)
		horde[i].announce();
	delete[] horde;
	return 0;
}