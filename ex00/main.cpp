/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 12:38:31 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/01/10 18:32:31 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"


int main()
{
    try 
    {
        Bureaucrat br1("Pablo", 150);
        std::cout << br1;
        Bureaucrat br2("Pepe", 1);
        std::cout << br2;
        br1.decrementGrade();
        br2.incrementGrade();

    }
    catch (Bureaucrat::GradeTooHighException &e)
    {
       std::cout << e.what() << std::endl;
    }
    catch (Bureaucrat::GradeTooLowException &e)
    {
        std::cout << e.what() << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }

}