/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 14:45:09 by shuu              #+#    #+#             */
/*   Updated: 2026/03/02 15:20:23 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span(void) {}

Span::Span(unsigned int N) : _span(), _n(N) {}

Span::Span(const Span& copy) {
    if (this != &copy)
        *this = copy;
}

Span& Span::operator=(const Span& copy) {
    if (this != &copy) {
        _span = copy._span;
        _n = copy._n;
    }
    return *this;
}

Span::~Span(void) {}

void Span::addNumber(int num) {
    if (_span.size() >= _n)
        throw std::runtime_error("already fulled");
    _span.push_back(num);
}

long int Span::shortestSpan(void) const {
    if (_span.size() < 2)
        throw std::runtime_error("not enough numbers");
    std::vector<int> sort = _span;
    std::sort(sort.begin(), sort.end());
    long int minSpan = std::numeric_limits<long int>::max();
    for (size_t i = 0; i < sort.size() - 1; i++) {
	    long int span = static_cast<long int>(sort[i+1]) -  static_cast<long int>(sort[i]);
		if (span < minSpan)
			minSpan = span;
	}
    return minSpan;
}

long int Span::longestSpan(void) const {
    if (_span.size() < 2)
        throw std::runtime_error("not enough numbers");
   std::vector<int>::const_iterator minIt = std::min_element(_span.begin(), _span.end());
   std::vector<int>::const_iterator maxIt = std::max_element(_span.begin(), _span.end());
    return static_cast<long int>(*maxIt) - static_cast<long int>(*minIt);
}
