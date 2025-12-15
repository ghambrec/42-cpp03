/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ghambrec <ghambrec@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 11:06:42 by ghambrec          #+#    #+#             */
/*   Updated: 2025/12/15 12:02:08 by ghambrec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap(const std::string &name)
	:	ClapTrap(name)
{
	hit_points_ = 100;
	energy_points_ = 50;
	attack_damage_ = 20;

	std::cout << "Constructor for ScavTrap " << name_ << " called\n";
}

ScavTrap::ScavTrap(const ScavTrap &other)
	:	ClapTrap(other)
{
	std::cout << "Copy constructor for ScavTrap " << name_ << " called\n";
}

ScavTrap& ScavTrap::operator=(const ScavTrap &other)
{
	ClapTrap::operator=(other);
	std::cout << "Copy assignment operator for ScavTrap " << name_ << " called\n";
	return (*this);
}

ScavTrap::~ScavTrap()
{
	std::cout << "Destructor for ScavTrap " << name_ << " called\n";
}

void ScavTrap::attack(const std::string &target)
{
	std::cout << "ScavTrap " << name_ << " ";

	if (hit_points_ == 0)
	{
		std::cout << "can't attack - no hit points left (dead)\n";
		return ;
	}
	if (energy_points_ == 0)
	{
		std::cout << "can't attack - no energy points left\n";
		return ;
	}
	energy_points_--;
	std::cout << "attacks " << target << ", causing " << attack_damage_ << " points of damage!\n";
}

void ScavTrap::guardGate(void)
{
	std::cout << "ScavTrap " << name_ << " is now in Gate keeper mode\n";
}
