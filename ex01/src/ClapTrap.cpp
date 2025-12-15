/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ghambrec <ghambrec@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 09:27:16 by ghambrec          #+#    #+#             */
/*   Updated: 2025/12/15 11:36:27 by ghambrec         ###   ########.fr       */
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
{
	std::cout << "Copy constructor for ClapTrap " << name_ << " called\n";
}

ClapTrap& ClapTrap::operator=(const ClapTrap &other)
{
	if (this != &other)
	{
		name_ = other.name_;
		hit_points_ = other.hit_points_;
		energy_points_ = other.energy_points_;
		attack_damage_ = other.attack_damage_;
	}
	std::cout << "Copy assignment operator for ClapTrap " << name_ << " called\n";
	return (*this);
}

ClapTrap::~ClapTrap()
{
	std::cout << "Destructor for ClapTrap " << name_ << " called\n";
}

void ClapTrap::attack(const std::string &target)
{
	std::cout << "ClapTrap " << name_ << " ";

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

void ClapTrap::takeDamage(unsigned int amount)
{
	std::cout << "ClapTrap " << name_ << " ";
	if (hit_points_ == 0)
	{
		std::cout << "don't take damage - is already dead\n";
		return ;
	}
	unsigned int damage = amount < hit_points_ ? amount : hit_points_;
	hit_points_ -= damage;
	std::cout << "takes " << damage << " damage\n";
}

void ClapTrap::beRepaired(unsigned int amount)
{
	std::cout << "ClapTrap " << name_ << " ";
	if (hit_points_ == 0)
	{
		std::cout << "can't repair itself - no hit points left (dead)\n";
		return ;
	}
	if (energy_points_ == 0)
	{
		std::cout << "can't repair itself - no energy points left\n";
		return ;
	}
	energy_points_--;
	hit_points_ += amount;
	std::cout << "repairs itself by " << amount << " points\n";
}
