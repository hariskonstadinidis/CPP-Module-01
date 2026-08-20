/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hariskon <hariskon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/19 16:35:52 by hkonstan          #+#    #+#             */
/*   Updated: 2026/08/20 14:31:18 by hariskon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include "Harl.hpp"
# include <iostream>

class Harl{
	public:
	void complain(std::string level);

	private:
	void debug(void);
	void warning(void);
	void error(void);
	void info(void);
};