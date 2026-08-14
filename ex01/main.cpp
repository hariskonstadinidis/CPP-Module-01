/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hariskon <hariskon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 13:59:15 by hkonstan          #+#    #+#             */
/*   Updated: 2026/08/14 12:21:41 by hariskon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
	Zombie *horde;
	
	horde = zombieHorde(5, "habibis");
	for(int i = 0; i < 5; i++)
		horde[i].announce();
	delete[] horde;
	return 0;
}