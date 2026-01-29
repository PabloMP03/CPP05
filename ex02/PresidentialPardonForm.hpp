/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.hpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/12 14:36:26 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/01/12 16:39:46 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP

#include "AForm.hpp"
#include <string>
#include <iostream>
#include "Bureaucrat.hpp"
class PresidentialPardonForm : public AForm {
public:
    PresidentialPardonForm(const std::string& tgt);
    PresidentialPardonForm(const PresidentialPardonForm& src);
    virtual ~PresidentialPardonForm();

    PresidentialPardonForm& operator=(const PresidentialPardonForm& rhs);

    virtual void    execute(const Bureaucrat& officer) const;

private:
    PresidentialPardonForm();

    std::string     target;
};

#endif
