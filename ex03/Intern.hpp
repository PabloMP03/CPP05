/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 16:52:33 by pmunoz-p          #+#    #+#             */
/*   Updated: 2026/01/29 16:37:50 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
#define INTERN_HPP

#include "ShrubberyCreationForm.hpp"
#include  "PresidentialPardonForm.hpp"
#include  "RobotomyRequestForm.hpp"

class Afrom;
class Intern
{
    public :
        Intern();
        ~Intern();
        Intern(const Intern &other);
        Intern &operator=(const Intern &other);
        AForm *makeForm(std::string requested, std::string target);
        AForm *makeShrub(std::string &target);
        AForm *makeRob(std::string &target);
        AForm *makePres(std::string &target);
};

#endif 