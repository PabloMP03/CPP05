/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/03 13:45:19 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/01/03 13:45:19 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <ctime>
#include <cstdlib>
#include "Intern.hpp"


int main ()
{
    std::srand(time(0));
    Bureaucrat god("GOD", 1);
    Bureaucrat mid("MID", 43);
    Intern quak;
    AForm *form;
    form = quak.makeForm("shrubbery creation", "Pablo");
    if (form)
    {
        form->beSigned(god);
        mid.executeForm(*form);
        delete form;
    }
}