/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/12 11:50:10 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/01/12 13:24:44 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm()
    : name("undefined"),
      isSigned(false),
      gradeToSign(150),
      gradeToExecute(150)
{
}

AForm::AForm(const std::string& label, int signLvl, int execLvl)
    : name(label),
      isSigned(false),
      gradeToSign(signLvl),
      gradeToExecute(execLvl)
{
    if (signLvl < 1 || execLvl < 1)
        throw GradeTooHighException();
    if (signLvl > 150 || execLvl > 150)
        throw GradeTooLowException();
}

AForm::AForm(const AForm& src)
    : name(src.name),
      isSigned(src.isSigned),
      gradeToSign(src.gradeToSign),
      gradeToExecute(src.gradeToExecute)
{
}

AForm::~AForm()
{
}

AForm& AForm::operator=(const AForm& rhs)
{
    if (this != &rhs)
        isSigned = rhs.isSigned;
    return *this;
}

void AForm::beSigned(const Bureaucrat& signer)
{
    if (signer.getGrade() > gradeToSign)
        throw GradeTooLowException();
    isSigned = true;
}

const std::string& AForm::getName() const
{
    return name;
}

bool AForm::getIsSigned() const
{
    return isSigned;
}

int AForm::getGradeToSign() const
{
    return gradeToSign;
}

int AForm::getGradeToExecute() const
{
    return gradeToExecute;
}

std::ostream& operator<<(std::ostream& out, const AForm& form)
{
    out << "[AForm] "
        << form.getName()
        << " | signed: " << (form.getIsSigned() ? "true" : "false")
        << " | sign grade: " << form.getGradeToSign()
        << " | exec grade: " << form.getGradeToExecute();
    return out;
}

const char* AForm::GradeTooHighException::what() const throw()
{
    return "AForm error: grade value too high";
}

const char* AForm::GradeTooLowException::what() const throw()
{
    return "AForm error: grade value too low";
}

const char* AForm::AFormisnotSigned::what() const throw()
{
    return "AForm error: execution attempted on unsigned form";
}
