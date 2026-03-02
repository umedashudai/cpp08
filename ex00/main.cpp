/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 20:30:20 by shuu              #+#    #+#             */
/*   Updated: 2026/02/27 00:32:54 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <iostream>
#include <vector>
#include <list>

template <typename T>
void test(T& container, int n) {
	try {
		typename T::iterator it = easyfind(container, n);
		std::cout << "num = " <<n << " easyfind = " << *it << std::endl;
	} catch (const std::exception& e) {
		std::cout << e.what() << std::endl;
	}
}

int main() {
	
	const int *a = new int[5];
	a = new int[4];
	delete []a;
	std::vector<int> vc;
	vc.push_back(1);
	vc.push_back(2);
	vc.push_back(3);
	test(vc, 3);
	test(vc, 100);

	std::list<int> ls;
	ls.push_back(1);
	ls.push_back(2);
	ls.push_back(3);
	test(ls, 3);
	test(ls, 100);
	return 0;
}