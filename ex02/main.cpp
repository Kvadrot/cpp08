/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ufo <ufo@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 10:43:11 by ufo               #+#    #+#             */
/*   Updated: 2025/12/07 12:50:06 by ufo              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <stack>
#include <deque>

// int main() {
//     std::stack <int> test;

//     std::cout << "Is empty == " << test.empty() << std::endl;

//     test.push(33);
//     test.push(22);
//     test.push(11);
    
//     std::cout << "Size = " << test.size() << std::endl;
//     std::cout << test.top() << std::endl;
//     test.pop();
//     std::cout << test.top() << std::endl;

//     std::cout << "Size = " << test.size() << std::endl;
    
// }

// int main() {
//     std::deque <int> test;

//     std::cout << "Is empty == " << test.empty() << std::endl;

//     test.push_back(33);
//     test.push_back(22);
//     test.push_back(11);
//     test.push_front(110);

    
//     std::cout << "Size = " << test.size() << std::endl;
//     std::cout << "Last element is " << test.back() << std::endl;
//     std::cout << "First element is " << test.front() << std::endl;
//     std::cout << "Full deque: " << std::endl;
    
//     for (size_t i = 0; i<test.size(); i++) {
//         std::cout << test[i] << std::endl;
//     }
    
//     std::cout << "Full deque after delete: " << std::endl;
//     test.pop_back();
//     for (size_t i = 0; i<test.size(); i++) {
//         std::cout << test[i] << std::endl;
//     }
// }

#include <iostream>
#include "MutantStack.hpp"

int main()
{
	MutantStack<int> mstack;

	mstack.push(5);
	mstack.push(17);

	std::cout << mstack.top() << std::endl;

	mstack.pop();

	std::cout << "mutant size: "<< mstack.size() << std::endl;

	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);

	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();

	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}

	std::stack<int> s(mstack); // should compile

	return 0;
}