/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkonstan <hkonstan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/19 16:35:52 by hkonstan          #+#    #+#             */
/*   Updated: 2026/08/19 18:28:48 by hkonstan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include "Harl.hpp"
# include <iostream>

enum Level
{
    DEBUG,
    WARNING,
    ERROR,
	INFO
};

class Harl{
	public:
	void complain(std::string level);

	private:
	void debug(void);
	void warning(void);
	void error(void);
	void info(void);
};