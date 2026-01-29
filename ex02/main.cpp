/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/12 13:45:19 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/01/12 15:55:47 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <ctime>
#include <cstdlib>


int main ()
{
    std::srand(time(0));
    Bureaucrat big("GOD", 1);
    Bureaucrat mid("MID", 43);
    Bureaucrat small("BAD", 150);
    ShrubberyCreationForm shrub("Pmun");
    shrub.beSigned(mid);
    mid.executeForm(shrub);
    small.executeForm(shrub);
    RobotomyRequestForm robot("Bender");
    robot.beSigned(big);
    mid.executeForm(robot);
    PresidentialPardonForm pres("SOLARIS");
    pres.beSigned(big);
    big.executeForm(pres);
    
}