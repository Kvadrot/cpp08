/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ufo <ufo@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 09:34:32 by ufo               #+#    #+#             */
/*   Updated: 2025/09/22 11:24:16 by ufo              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <iostream>
#include <vector>
#include <list>
#include "easyfind.hpp"

static void title(const char* t) {
    std::cout << "\n=== " << t << " ===\n";
}

int main() {
    // Test with vector
    title("Vector test");
    std::vector<int> vec;
    vec.push_back(1);
    vec.push_back(2);
    vec.push_back(3);
    vec.push_back(4);

    try {
        std::vector<int>::iterator it = easyfind(vec, 3);
        std::cout << "Found in vector: " << *it << std::endl;
    } catch (std::exception &e) {
        std::cout << e.what() << std::endl;
    }

    try {
        easyfind(vec, 99);
    } catch (std::exception &e) {
        std::cout << "Vector: " << e.what() << std::endl;
    }

    // Test with list
    title("List test");
    std::list<int> lst;
    lst.push_back(42);
    lst.push_back(7);
    lst.push_back(19);

    try {
        std::list<int>::iterator it = easyfind(lst, 42);
        std::cout << "Found in list: " << *it << std::endl;
    } catch (std::exception &e) {
        std::cout << e.what() << std::endl;
    }

    try {
        easyfind(lst, 123);
    } catch (std::exception &e) {
        std::cout << "List: " << e.what() << std::endl;
    }

    return 0;
}