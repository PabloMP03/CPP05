/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/12 11:10:33 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/01/12 12:01:20 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat() 
    : name("default"), grade(150)
{
}

Bureaucrat::Bureaucrat(const Bureaucrat& src)
    : name(src.name), grade(src.grade)
{
}

Bureaucrat::Bureaucrat(const std::string& id, int level)
    : name(id), grade(level)
{
    if (level < 1)
        throw GradeTooHighException();
    if (level > 150)
        throw GradeTooLowException();
}

Bureaucrat::~Bureaucrat()
{
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& rhs)
{
    if (this != &rhs)
        grade = rhs.grade;
    return *this;
}

const std::string& Bureaucrat::getName() const
{
    return name;
}

int Bureaucrat::getGrade() const
{
    return grade;
}

void Bureaucrat::promoteGrade()
{
    if (grade == 1)
        throw GradeTooHighException();
    --grade;
}

void Bureaucrat::demoteGrade()
{
    if (grade == 150)
        throw GradeTooLowException();
    ++grade;
}

void Bureaucrat::signForm(AForm& form)
{
    try
    {
        form.beSigned(*this);
        std::cout << name << " successfully signed " << form.getName() << std::endl;
    }
    catch (const std::exception& err)
    {
        std::cout << name << " failed to sign " << form.getName()
                  << " (" << err.what() << ")" << std::endl;
    }
}

void Bureaucrat::executeForm(const AForm& form) const
{
    try
    {
        form.execute(*this);
        std::cout << name << " executed " << form.getName() << std::endl;
    }
    catch (const std::exception& err)
    {
        std::cout << name << " couldn't execute " << form.getName()
                  << " (" << err.what() << ")" << std::endl;
    }
}

std::ostream& operator<<(std::ostream& out, const Bureaucrat& b)
{
    out << "[Bureaucrat] " << b.getName()
        << " | grade: " << b.getGrade();
    return out;
}

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
    return "Grade exceeds upper hierarchy limit";
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
    return "Grade below acceptable hierarchy level";
}
