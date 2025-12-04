/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ufo <ufo@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 09:33:35 by ufo               #+#    #+#             */
/*   Updated: 2025/12/04 14:33:46 by ufo              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Span.hpp"

Span::Span(): _limit(0), _data() {};
Span::Span(unsigned int num): _limit(num) {
	_data.reserve(_limit);
};

Span::Span(const Span& other): _limit(other._limit), _data(other._data) {};

Span &Span:: operator= (const Span& other) {
	if (this != &other) {
		this->_data = other._data;
		this->_limit = other._limit;
	}
	return (*this);
}

Span::~Span() {};

void Span:: addNumber(int num) {
	if (_data.size() >= _limit) {
		throw std::runtime_error("Not enough capacity to add new num\n");
	} else {
		_data.push_back(num);
	}
}

int	Span:: longestSpan(void) {
    if (_data.size() == 0 || _data.size() == 1) {
        throw std::runtime_error("longestSpan is imposible, Span contains not enogh elements\n");
    }
	int maxElement = *std::max_element(_data.begin(), _data.end());
	int minElement = *std::min_element(_data.begin(), _data.end());

	long num = static_cast<long>(maxElement) - static_cast<long>(minElement);
	
	return static_cast<int>(num);
}

int	Span:: shortestSpan(void) {
	if(_data.size() == 0 || _data.size() == 1) {
		throw std::runtime_error("shortestSpan is imposible, Span contains not enogh elements\n");
	}
	std::vector<int> tmpArr(_data);
	std::sort(tmpArr.begin(), tmpArr.end());
	
	int result = tmpArr[1] - tmpArr[0];
	for(int i = 2; i < static_cast <int>(tmpArr.size()); i++) {
		if (result > tmpArr[i] - tmpArr[i - 1]) {
			result = tmpArr[i] - tmpArr[i - 1];
		}
	}
	return result;
}

