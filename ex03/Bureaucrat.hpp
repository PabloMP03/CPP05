/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/12 11:09:50 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/01/12 16:31:26 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <stdexcept>
#include <string>

class AForm;

class Bureaucrat {
public:
    class GradeTooHighException : public std::exception {
    public:
        virtual const char* what() const throw();
    };

    class GradeTooLowException : public std::exception {
    public:
        virtual const char* what() const throw();
    };

    Bureaucrat();
    Bureaucrat(const std::string& id, int level);
    Bureaucrat(const Bureaucrat& src);
    ~Bureaucrat();

    Bureaucrat& operator=(const Bureaucrat& rhs);

    const std::string& getName() const;
    int                getGrade() const;
    void               promoteGrade(); // Increment
    void               demoteGrade();  // Decrement
    void               signForm(AForm& form);
    void               executeForm(const AForm& form) const;

private:
    const std::string  name;
    int                grade;
};
std::ostream& operator<<(std::ostream& out, const Bureaucrat& b);

#endif