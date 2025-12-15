/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ghambrec <ghambrec@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 09:27:17 by ghambrec          #+#    #+#             */
/*   Updated: 2025/12/15 10:50:15 by ghambrec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>

class ClapTrap
{
	private:
		std::string		name_;
		unsigned int	hit_points_;
		unsigned int	energy_points_;
		unsigned int	attack_damage_;

	public:
		ClapTrap() = delete; // contructor delete
		ClapTrap(const std::string &name); // contructor
		ClapTrap(const ClapTrap &other); // copy constructor
		ClapTrap& operator=(const ClapTrap &other); // copy assignment operator
		~ClapTrap(); // destructor
	
		void attack(const std::string &target);
		void takeDamage(unsigned int amount);
		void beRepaired(unsigned int amount);
};
