/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sfellahi <sfellahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 16:30:05 by sfellahi          #+#    #+#             */
/*   Updated: 2025/11/30 09:23:06 by sfellahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

int main()
{
    try {
        Span sp = Span(5);
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);
        std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest: " << sp.longestSpan() << std::endl;
    } catch (std::exception& e) {
        std::cout << e.what() << std::endl;
    }

    try {
        std::srand(std::time(NULL));
        std::vector<int> randoms;
        for (int i = 0; i < 10000; ++i) {
            randoms.push_back(std::rand());
        }

        Span largeSpan(10000);
        largeSpan.addNumber(randoms.begin(), randoms.end());

        std::cout << "Shortest: " << largeSpan.shortestSpan() << std::endl;
        std::cout << "Longest: " << largeSpan.longestSpan() << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }

    try {
        Span small(1);
        small.addNumber(10);
        small.shortestSpan();
    } catch (std::exception& e)
    {
        std::cout << "Expected Error: " << e.what() << std::endl;
    }

    return 0;
}