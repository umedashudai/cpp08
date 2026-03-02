/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.tpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 14:09:30 by sumedai           #+#    #+#             */
/*   Updated: 2026/03/02 14:51:14 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_TPP
#define MUTANTSTACK_TPP

template<class T, class Container>
MutantStack<T, Container>::MutantStack() : std::stack<T, Container>() {}

template<class T, class Container>
MutantStack<T, Container>::MutantStack(const MutantStack& copy) : std::stack<T, Container>(copy) {}
        
template<class T, class Container>
MutantStack<T, Container>& MutantStack<T, Container>::operator=(const MutantStack& copy) {
    if (this != &copy)
        std::stack<T, Container>::operator=(copy);
    return *this;
}

template <class T, class Container>
MutantStack<T, Container>::~MutantStack() {}

template <class T, class Container>
typename MutantStack<T, Container>::iterator
MutantStack<T, Container>::begin() { return this->c.begin(); }

template <class T, class Container>
typename MutantStack<T, Container>::iterator
MutantStack<T, Container>::end() { return this->c.end(); }

template <class T, class Container>
typename MutantStack<T, Container>::const_iterator
MutantStack<T, Container>::begin() const { return this->c.begin(); }

template <class T, class Container>
typename MutantStack<T, Container>::const_iterator
MutantStack<T, Container>::end() const { return this->c.end(); }

template <class T, class Container>
typename MutantStack<T, Container>::reverse_iterator
MutantStack<T, Container>::rbegin() { return this->c.rbegin(); }

template <class T, class Container>
typename MutantStack<T, Container>::reverse_iterator
MutantStack<T, Container>::rend() { return this->c.rend(); }

template <class T, class Container>
typename MutantStack<T, Container>::const_reverse_iterator
 MutantStack<T, Container>::rbegin() const { return this->c.rbegin(); }

template <class T, class Container>
typename MutantStack<T, Container>::const_reverse_iterator
MutantStack<T, Container>::rend() const { return this->c.rend(); }

#endif
