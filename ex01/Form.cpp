/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/11 15:24:54 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/01/11 19:20:22 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

Form::Form()
    : name("Default"), isSigned(false), gradeToSign(150), gradeToExecute(150)
{
}

Form::Form(const std::string& title, int signLvl, int execLvl)
    : name(title), isSigned(false), gradeToSign(signLvl), gradeToExecute(execLvl)
{
    if (signLvl < 1 || execLvl < 1)
        throw GradeTooHighException();
    if (signLvl > 150 || execLvl > 150)
        throw GradeTooLowException();
}

Form::Form(const Form& src)
    : name(src.name),
      isSigned(src.isSigned),
      gradeToSign(src.gradeToSign),
      gradeToExecute(src.gradeToExecute)
{
}

Form::~Form()
{
}

Form& Form::operator=(const Form& rhs)
{
    if (this != &rhs)
        isSigned = rhs.isSigned;
    return *this;
}

void Form::beSigned(const Bureaucrat& b)
{
    if (b.getGrade() > gradeToSign)
        throw GradeTooLowException();
    isSigned = true;
}

const std::string& Form::getName() const
{
    return name;
}

bool Form::getIsSigned() const
{
    return isSigned;
}

int Form::getGradeToSign() const
{
    return gradeToSign;
}

int Form::getGradeToExecute() const
{
    return gradeToExecute;
}

const char* Form::GradeTooHighException::what() const throw()
{
    return "Form error: grade too high";
}

const char* Form::GradeTooLowException::what() const throw()
{
    return "Form error: grade too low";
}

std::ostream& operator<<(std::ostream& out, const Form& f)
{
    out << "Form: " << f.getName()
        << " | signed: " << (f.getIsSigned() ? "true" : "false")
        << " | sign grade: " << f.getGradeToSign()
        << " | exec grade: " << f.getGradeToExecute()
        << std::endl;
    return out;
}
