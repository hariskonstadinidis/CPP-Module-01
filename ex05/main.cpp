/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkonstan <hkonstan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/19 16:35:35 by hkonstan          #+#    #+#             */
/*   Updated: 2026/08/19 18:28:32 by hkonstan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <unistd.h>

int main(void)
{
	std::string array[4] = {"DEBUG", "WARNING", "ERROR", "INFO"};
	Harl harl;


	// harl.complain("DEBUG");
	// sleep(1);
	harl.complain("WARNING");
	sleep(1);
	// harl.complain("ERROR");
	// sleep(1);
	// harl.complain("INFO");
	// sleep(1);

	return 0;
}