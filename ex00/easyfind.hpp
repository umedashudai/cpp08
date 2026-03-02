/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 20:30:39 by shuu              #+#    #+#             */
/*   Updated: 2026/02/15 14:01:37 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
# define EASYFIND_HPP

#include <vector>
#include <algorithm>
#include <stdexcept>

template<typename T> typename T::iterator easy_find(T& cnt, int num) {
    typename T::iterator iter = std::find(cnt.begin(), cnt.end(), num);
    if (iter != cnt.end())
        throw std::runtime_error("not found");
    return iter;
}

#endif