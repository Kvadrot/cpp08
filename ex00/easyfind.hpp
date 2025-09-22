/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ufo <ufo@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 11:22:04 by ufo               #+#    #+#             */
/*   Updated: 2025/09/22 11:32:16 by ufo              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef EASYFIND_HPP
#define EASYFIND_HPP


template <typename T>
typename T::iterator easyfind(T& container, int val) {
    typename T::iterator iter = std::find(container.begin(), container.end(), val);
    if (iter == container.end()) {
        throw std::runtime_error("Value is not faund");
    }
    return iter;
}


#endif

