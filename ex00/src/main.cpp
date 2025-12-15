/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ghambrec <ghambrec@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 09:27:08 by ghambrec          #+#    #+#             */
/*   Updated: 2025/12/15 11:04:36 by ghambrec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main(void)
{
	ClapTrap a("Tim");
	ClapTrap b("Nick");
	a.attack("Nick");
	b.takeDamage(5);
	b.beRepaired(10);
	b.beRepaired(10);
	b.beRepaired(10);
	b.beRepaired(10);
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
