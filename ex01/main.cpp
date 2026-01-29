/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/11 13:18:31 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/01/11 14:43:22 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"


int main()
{
    try 
    {
        Bureaucrat br1("Pablo", 50);
        std::cout << br1;
        Bureaucrat br2("Pepe",43);
        std::cout << br2;
        Bureaucrat br3("Juan", 27);
        Form form1("Form1", 50, 30);
        br1.signForm(form1);
        br2.signForm(form1);
        std::cout << form1;
        Form form2("Form2", 1, 2);
        std::cout << br3;
        br3.signForm(form2);
        std::cout << form2;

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