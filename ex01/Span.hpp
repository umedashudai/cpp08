/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 14:05:10 by shuu              #+#    #+#             */
/*   Updated: 2026/02/26 20:49:17 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

#include <vector>
#include <iterator>
#include <stdexcept>
#include <algorithm>
#include <iostream>

class Span {
    private:
        std::vector<int> _span;
        unsigned int    _n;
    public:
        Span(void);
        Span(unsigned int N);
        Span(const Span& copy);
        Span& operator=(const Span& copy);
        ~Span(void);
        void addNumber(int num);
        int shortestSpan(void) const;
        int longestSpan(void) const;
        template <typename Iterator>
		void addNumbers(Iterator brgin, Iterator end);
};

template <typename Iterator>
void Span::addNumbers(Iterator begin, Iterator end) {
	while (begin != end) {
		if (_stock.size() >= _n) {
			throw std::runtime_error("Span is full");
		}
		_stock.push_back(*begin);
		++begin;
	}
}

#endif
