/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkonstan <hkonstan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/14 11:48:54 by hariskon          #+#    #+#             */
/*   Updated: 2026/08/19 16:55:43 by hkonstan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include "Weapon.hpp"

class HumanA{
    public:
    HumanA(std::string name, Weapon& weapon);
    ~HumanA();
    void attack();
    void setWeapon(Weapon& weapon);

    private:
    Weapon& weapon;
    std::string name;
};