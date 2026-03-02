/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 13:22:10 by shuu              #+#    #+#             */
/*   Updated: 2026/02/27 12:53:09 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>
#include <vector>
#include <list>
#include <map>
#include <stack>

bool cmp(int n1, int n2) {
    return n1 > n2;
}

int main(void) {
    
    // std::vector<int> vec;
    // std::list<int> list;
    std::stack<int, std::deque<int> > stack;

    // vec.push_back(1);
    // vec.push_back(2);
    // vec.push_back(3);
    
    // // std::list<std::string> list = {"a", "d", "c"};
    // // std::map<std::string, int> map = {{"a", 1}, {"b",2}, {"c", 3}};
    // std::sort(vec.begin(), vec.end(), cmp);
    // for (size_t i = 0; i < vec.size(); i++) {
    //     std::cout << vec[i] << std::endl;
    // }
    stack.push(1);
    stack.push(2);
    stack.push(3);

    stack.pop();
    int& i = stack.top();
    std::cout << i << std::endl;
}