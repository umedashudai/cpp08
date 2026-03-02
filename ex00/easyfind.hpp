/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 20:30:39 by shuu              #+#    #+#             */
/*   Updated: 2026/03/02 12:41:47 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
# define EASYFIND_HPP

#include <vector>
#include <algorithm>
#include <stdexcept>

template<typename T> typename T::iterator easyfind(T& cnt, int num) {
    typename T::iterator iter = std::find(cnt.begin(), cnt.end(), num);
    if (iter == cnt.end())
        throw std::runtime_error("not found");
    return iter;
}

#endif
