/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ufo <ufo@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 13:04:03 by ufo               #+#    #+#             */
/*   Updated: 2025/12/04 14:26:01 by ufo              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <vector>
#include "Span.hpp"

static void printTitle(const std::string &title)
{
	std::cout << "\n========== " << title << " ==========\n";
}

int main()
{
	// 1) Subject example
	printTitle("Basic example from subject");
	try {
		Span sp(5);
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);

		std::cout << "shortestSpan: " << sp.shortestSpan() << std::endl;
		std::cout << "longestSpan:  " << sp.longestSpan() << std::endl;
	} catch (const std::exception &e) {
		std::cout << "Error: " << e.what() << std::endl;
	}

	// 2) Negative numbers test
	printTitle("Negative numbers");
	try {
		Span sp(4);
		sp.addNumber(-4);
		sp.addNumber(-5);
		sp.addNumber(4);
		sp.addNumber(3);

		std::cout << "shortestSpan: " << sp.shortestSpan() << std::endl;
		std::cout << "longestSpan:  " << sp.longestSpan() << std::endl;
	} catch (const std::exception &e) {
		std::cout << "Error: " << e.what() << std::endl;
	}

	// 3) multiAdd with std::vector
	printTitle("multiAdd with std::vector");
	try {
		std::vector<int> test01;
		test01.push_back(1115);
		test01.push_back(1114);
		test01.push_back(133);
		test01.push_back(111);
		test01.push_back(122);
		test01.push_back(10);

		Span sp(10);
		sp.multiAdd(test01.begin(), test01.end());

		std::cout << "shortestSpan: " << sp.shortestSpan() << std::endl;
		std::cout << "longestSpan:  " << sp.longestSpan() << std::endl;
	} catch (const std::exception &e) {
		std::cout << "Error: " << e.what() << std::endl;
	}

	// 4) Exception: not enough elements to compute span
	printTitle("Exception: only one element");
	try {
		Span sp(5);
		sp.addNumber(42);
		std::cout << "shortestSpan: " << sp.shortestSpan() << std::endl;
	} catch (const std::exception &e) {
		std::cout << "Expected error: " << e.what() << std::endl;
	}

	// 5) Exception: span full
	printTitle("Exception: span full");
	try {
		Span sp(3);
		sp.addNumber(1);
		sp.addNumber(2);
		sp.addNumber(3);
		sp.addNumber(4); // should throw
	} catch (const std::exception &e) {
		std::cout << "Expected error: " << e.what() << std::endl;
	}

	// 6) Adding many numbers (no randomness)
	printTitle("Bulk add test without randomness");
	try {
		std::vector<int> many;
		for (int i = 0; i < 20; i++)
			many.push_back(i * 2); // 0,2,4,6,8...

		Span sp(20);
		sp.multiAdd(many.begin(), many.end());

		std::cout << "shortestSpan: " << sp.shortestSpan() << std::endl;
		std::cout << "longestSpan:  " << sp.longestSpan() << std::endl;
	} catch (const std::exception &e) {
		std::cout << "Error: " << e.what() << std::endl;
	}

	return 0;
}