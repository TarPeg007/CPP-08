/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sfellahi <sfellahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 16:30:05 by sfellahi          #+#    #+#             */
/*   Updated: 2025/11/30 06:25:42 by sfellahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <exception>
#include <algorithm>
#include <limits>
#include <iostream>
#include <ctime>
#include <cstdlib>

class Span {
private:
    unsigned int mx;
    std::vector<int> nums;

public:
    Span();
    Span(unsigned int i);
    Span(const Span& other);
    Span& operator=(const Span& other);
    ~Span();

    void addNumber(int number);
    
    template <typename Iterator>
    void addNumber(Iterator begin, Iterator end)
    {
        if (std::distance(begin, end) + nums.size() > mx)
            throw std::logic_error("Span is full");
        nums.insert(nums.end(), begin, end);
    }

    int shortestSpan() const;
    int longestSpan() const;

};

#endif