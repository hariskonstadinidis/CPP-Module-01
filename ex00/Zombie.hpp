/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkonstan <hkonstan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 13:59:01 by hkonstan          #+#    #+#             */
/*   Updated: 2026/08/12 14:41:20 by hkonstan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

# include <iostream>

class Zombie{

	public:
	// Orthocanonical format functions:
	Zombie(std::string name);			//Constructor
	~Zombie();							//Destructor
	// Utility functions:
	void	announce();
	
	private:
	std::string name;
	
};

Zombie* newZombie( std::string name );
void randomChump( std::string name );
 
#endif