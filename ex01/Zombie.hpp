/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkonstan <hkonstan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 13:59:01 by hkonstan          #+#    #+#             */
/*   Updated: 2026/08/12 19:15:49 by hkonstan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

# include <iostream>
#include <vector>

class Zombie{

	public:
	// Orthocanonical format functions:
	Zombie();			//Constructor
	~Zombie();							//Destructor
	// Utility functions:
	void	announce();
	void	baptize(std::string name);
	
	private:
	std::string name;
	
};

Zombie* zombieHorde(int N, std::string name);
 
#endif