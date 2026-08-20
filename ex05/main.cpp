/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hariskon <hariskon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/19 16:35:35 by hkonstan          #+#    #+#             */
/*   Updated: 2026/08/20 14:26:50 by hariskon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <unistd.h>

int main(void)
{
	std::string array[4] = {"DEBUG", "WARNING", "ERROR", "INFO"};
	Harl harl;

	for (int i = 0; i < 4; i = (i+1)%4)
	{
		harl.complain(array[i]);
		sleep(1);
	}
	return 0;
}