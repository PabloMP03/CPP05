/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/12 11:20:37 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/01/12 13:50:30 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AForm_HPP
#define AForm_HPP

#include <iostream>
#include <stdexcept>
#include <string>

class Bureaucrat;

class AForm {
public:
    class GradeTooHighException : public std::exception {
    public:
        virtual const char* what() const throw();
    };

    class GradeTooLowException : public std::exception {
    public:
        virtual const char* what() const throw();
    };

    class AFormisnotSigned : public std::exception {
    public:
        virtual const char* what() const throw();
    };
    AForm();
    AForm(const std::string& label, int signLvl, int execLvl);
    AForm(const AForm& src);
    virtual ~AForm();

    AForm& operator=(const AForm& rhs);

    const std::string& getName() const;
    bool               getIsSigned() const;
    int                getGradeToSign() const;
    int                getGradeToExecute() const;

    void               beSigned(const Bureaucrat& signer);
    virtual void       execute(Bureaucrat const & executor) const = 0;

private:
    const std::string  name;
    bool               isSigned;
    const int          gradeToSign;
    const int          gradeToExecute;
};

std::ostream& operator<<(std::ostream& out, const AForm& form);

#endif