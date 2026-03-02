/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 14:05:10 by shuu              #+#    #+#             */
/*   Updated: 2026/03/02 13:53:15 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

#include <vector>
#include <iterator>
#include <stdexcept>
#include <algorithm>
#include <iostream>
#include <limits>

class Span {
    public:
        Span(void);
        Span(unsigned int N);
        Span(const Span& copy);
        Span& operator=(const Span& copy);
        ~Span(void);
        void addNumber(int num);
        long int shortestSpan(void) const;
        long int longestSpan(void) const;
        template <typename Iterator>
        void addNumbers(Iterator brgin, Iterator end);
    private:
        std::vector<int> _span;
        unsigned int    _n;
};

template <typename Iterator>
void Span::addNumbers(Iterator begin, Iterator end) {
	while (begin != end) {
		if (_span.size() >= _n)
			throw std::runtime_error("Span is full");
		_span.push_back(*begin);
		++begin;
	}
}

#endif
