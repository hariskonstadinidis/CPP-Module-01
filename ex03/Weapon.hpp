/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hariskon <hariskon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/14 11:49:00 by hariskon          #+#    #+#             */
/*   Updated: 2026/08/14 14:55:42 by hariskon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>

class Weapon{
    public:
    Weapon(std::string type);
    ~Weapon();
    const std::string& get_type() const;
    void               setType(std::string new_type);
    
    private:
    std::string type;
};