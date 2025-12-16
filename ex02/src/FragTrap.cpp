/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ghambrec <ghambrec@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 12:13:07 by ghambrec          #+#    #+#             */
/*   Updated: 2025/12/16 10:30:00 by ghambrec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap(const std::string &name)
	:	ClapTrap(name)
{
	hit_points_ = 100;
	energy_points_ = 100;
	attack_damage_ = 30;

	std::cout << "Constructor for FragTrap " << name_ << " called\n";
}

FragTrap::FragTrap(const FragTrap &other)
	:	ClapTrap(other)
{
	std::cout << "Copy constructor for FragTrap " << name_ << " called\n";
}

FragTrap& FragTrap::operator=(const FragTrap &other)
{
	ClapTrap::operator=(other);
	std::cout << "Copy assignment operator for FragTrap " << name_ << " called\n";
	return (*this);
}

FragTrap::~FragTrap()
{
	std::cout << "Destructor for FragTrap " << name_ << " called\n";
}

void FragTrap::highFivesGuys(void)
{
	std::cout << "FragTrap " << name_ << " gives everyone a highfive!\n";
}
