/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/12 12:53:40 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/01/12 17:10:22 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(const std::string& tgt)
    : AForm("RobotomyRequestForm", 72, 45), target(tgt)
{
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& src)
    : AForm(src), target(src.target)
{
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& rhs)
{
    if (this != &rhs)
    {
        AForm::operator=(rhs);
        target = rhs.target;
    }
    return *this;
}

RobotomyRequestForm::~RobotomyRequestForm()
{
}

void RobotomyRequestForm::execute(const Bureaucrat& operatorExec) const
{
    if (!getIsSigned())
        throw AFormisnotSigned();

    if (operatorExec.getGrade() > getGradeToExecute())
        throw GradeTooLowException();

    std::cout << "* DRRRRRR BRRRRR ZZZZZZ *" << std::endl;

    if (std::rand() % 2)
        std::cout << target << " robotomy failed." << std::endl;
    else
        std::cout << target << " robotomy succeeded." << std::endl;
}
