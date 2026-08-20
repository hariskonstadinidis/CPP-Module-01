/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hariskon <hariskon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 14:30:57 by hariskon          #+#    #+#             */
/*   Updated: 2026/08/20 16:17:41 by hariskon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <unistd.h>

int main(int argc, char **argv)
{
    if (argc != 2){
        std::cout << "Wrong amount of arguments!" << std::endl;
        return 0;
    }
    Harl harl;
	harl.complain(argv[1]);
	return 0;
}