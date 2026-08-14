/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hariskon <hariskon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/14 11:48:54 by hariskon          #+#    #+#             */
/*   Updated: 2026/08/14 14:54:00 by hariskon         ###   ########.fr       */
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