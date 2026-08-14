/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hariskon <hariskon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/13 13:16:56 by hariskon          #+#    #+#             */
/*   Updated: 2026/08/13 19:04:27 by hariskon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main()
{
    std::string str = "HI THIS IS BRAIN";
    std::string& str_ref = str;
    std::string* str_p = &str;

    std::cout << &str << "\n";
    std::cout << &str_ref << "\n";
    std::cout << &str_p << "\n";
    
    std::cout << str << "\n";
    std::cout << str_ref << "\n";
    std::cout << *str_p << "\n";
    return 0;
}