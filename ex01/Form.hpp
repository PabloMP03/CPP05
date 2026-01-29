/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/11 15:12:56 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/01/11 15:52:18 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
#define FORM_HPP
#include <iostream>
#include <string>
#include "Bureaucrat.hpp"

class Form {
public:
    class GradeTooHighException : public std::exception {
    public:
        virtual const char* what() const throw();
    };

    class GradeTooLowException : public std::exception {
    public:
        virtual const char* what() const throw();
    };

    Form();
    Form(const std::string& title, int signLvl, int execLvl);
    Form(const Form& src);
    ~Form();

    Form& operator=(const Form& rhs);

    const std::string& getName() const;
    bool               getIsSigned() const;
    int                getGradeToSign() const;
    int                getGradeToExecute() const;

    void               beSigned(const Bureaucrat& authority);

private:
    const std::string  name;
    bool               isSigned;
    const int          gradeToSign;
    const int          gradeToExecute;
};

std::ostream& operator<<(std::ostream& out, const Form& f);

#endif