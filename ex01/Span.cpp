/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sfellahi <sfellahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 16:30:05 by sfellahi          #+#    #+#             */
/*   Updated: 2025/11/30 09:17:49 by sfellahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Span.hpp"

Span::Span() : mx(0) {}

Span::Span(unsigned int i) : mx(i)
{
}

Span::Span(const Span& other) : mx(other.mx), nums(other.nums) {}

Span& Span::operator=(const Span& other)
{
    if (this != &other)
    {
        mx = other.mx;
        nums = other.nums;
    }
    return *this;
}

Span::~Span() {}

void Span::addNumber(int number)
{
    if (nums.size() >= mx)
        throw std::logic_error("Span is full");
    nums.push_back(number);
}

int Span::shortestSpan() const
{
    if (nums.size() < 2)
        throw std::logic_error("Not enough numbers to find a span");

    std::vector<int> sorted = nums;
    std::sort(sorted.begin(), sorted.end());

    int minSpan = std::numeric_limits<int>::max();
    for (size_t i = 0; i < sorted.size() - 1; ++i)
    {
        int span = sorted[i + 1] - sorted[i];
        if (span < minSpan)
            minSpan = span;
    }
    return minSpan;
}

int Span::longestSpan() const
{
    if (nums.size() < 2)
        throw std::logic_error("Not enough numbers to find a span");

    std::vector<int>::const_iterator min = std::min_element(nums.begin(), nums.end());
    std::vector<int>::const_iterator max = std::max_element(nums.begin(), nums.end());

    return *max - *min;
}
