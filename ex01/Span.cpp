/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 14:45:09 by shuu              #+#    #+#             */
/*   Updated: 2026/02/26 20:46:18 by shuu             ###   ########.fr       */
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

bool cmp(int n1, int n2) {
    return n1 > n2;
}

void Span::addNumber(int num) {
    _span.push_back(num);
    if (_span.size() > _n)
        throw std::runtime_error("already fulled");
    std::sort(_span.begin(), _span.end(), cmp);
}

int Span::shortestSpan(void) const {
    if (_span.size() < 2)
        throw std::runtime_error("not enough numbers");
    std::vector<int> sort = _span;
    std::sort(sort.begin(), sort.end());
    unsigned int minSpan = std::numeric_limits<unsigned int>::max();
    for (size_t i = 0; i < sort.size() - 1; i++) {
	 unsigned int span = static_cast<unsigned int>(sort[i+1] - sort[i]);
		if (span < minSpan)
			minSpan = span;
	}
    return minSpan;
}

int Span::longestSpan(void) const {
    if (_span.size() < 2)
        throw std::runtime_error("not enough numbers");
   std::vector<int>::const_iterator minIt = std::min_element(_span.begin(), _span.end());
   std::vector<int>::const_iterator maxIt = std::max_element(_span.begin(), _span.end());
    return *maxIt - *minIt;
}
