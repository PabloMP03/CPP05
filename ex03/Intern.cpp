/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 16:54:27 by pmunoz-p          #+#    #+#             */
/*   Updated: 2026/01/29 16:37:50 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern() {}

Intern::Intern(const Intern& src)
{
    (void)src;
}

Intern& Intern::operator=(const Intern& rhs)
{
    (void)rhs;
    return *this;
}

Intern::~Intern() {}

AForm *Intern::makeForm(std::string requested, std::string target)
{
       std::string levels[3] = {
        "presidential pardon" ,
        "robotomy request",
        "shrubbery creation"
    };
    AForm *(Intern::*ptr[3])(std::string &target)   = 
    {
        &Intern::makePres,
        &Intern::makeRob,
        &Intern::makeShrub
    };
    
    for (int i = 0; i < 3; i++)
    {
        if (requested == levels[i])
        {
            std::cout << "Intern creates " << requested << std::endl;
            return (this->*ptr[i])(target);
        }
    }
    std::cout << "Intern cannot create " << requested << " because it doesn't exist !" << std::endl;
   return (NULL);
}

AForm *Intern::makePres(std::string &target)
{
    return (new PresidentialPardonForm(target));
}

AForm *Intern::makeRob(std::string &target)
{
    return (new RobotomyRequestForm(target));
}

AForm *Intern::makeShrub(std::string &target)
{
    return (new ShrubberyCreationForm(target));
}