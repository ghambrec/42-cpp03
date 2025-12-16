/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ghambrec <ghambrec@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 09:27:08 by ghambrec          #+#    #+#             */
/*   Updated: 2025/12/16 10:37:08 by ghambrec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int main(void)
{
	ClapTrap a("Tim");
	ClapTrap b("Nick");
	ScavTrap c("Fabian");
	a.attack("Nick");
	c.attack("Tim");
	a.takeDamage(20);
	b.takeDamage(5);
	b.beRepaired(10);
	b.beRepaired(10);
	b.beRepaired(10);
	b.beRepaired(10);
	c.guardGate();
	b.beRepaired(10);
	b.beRepaired(10);
	b.beRepaired(10);
	b.beRepaired(10);
	b.beRepaired(10);
	b.attack("Tim");
	a.takeDamage(9);
	b.beRepaired(10);
	a.attack("Nick");
	b.takeDamage(100);
	b.beRepaired(10);
}
