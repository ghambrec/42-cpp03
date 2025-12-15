/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ghambrec <ghambrec@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 09:27:16 by ghambrec          #+#    #+#             */
/*   Updated: 2025/12/15 09:57:48 by ghambrec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap(const std::string &name)
	:	name_(name),
		hit_points_(10),
		energy_points_(10),
		attack_damage_(0)
{
	std::cout << "Constructor for ClapTrap " << name_ << " called\n";
}

ClapTrap::ClapTrap(const ClapTrap &other)
	:	name_(other.name_),
		hit_points_(other.hit_points_),
		energy_points_(other.energy_points_),
		attack_damage_(other.attack_damage_)
{}

ClapTrap& ClapTrap::operator=(const ClapTrap &other)
{
	if (this != &other)
	{
		name_ = other.name_;
		hit_points_ = other.hit_points_;
		energy_points_ = other.energy_points_;
		attack_damage_ = other.attack_damage_;
	}
	return (*this);
}

ClapTrap::~ClapTrap()
{
	std::cout << "Destructor for ClapTrap " << name_ << " called\n";
}

void ClapTrap::attack(const std::string &target)
{
	std::cout << "ClapTrap " << name_ << " attacks " << target << ", causing " << attack_damage_ << " points of damage!\n";
	
}

void ClapTrap::takeDamage(unsigned int amount)
{
	std::cout << "TODO take damage";
}

void ClapTrap::beRepaired(unsigned int amount)
{
	std::cout << "TODO be repaired";
}