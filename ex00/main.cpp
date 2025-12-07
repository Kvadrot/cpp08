/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ufo <ufo@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 09:34:32 by ufo               #+#    #+#             */
/*   Updated: 2025/11/30 16:57:01 by ufo              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <vector>
#include <list>
#include <string>
#include "easyfind.hpp"

static void printTitle(std:: string title) {
    std::cout << "\n" <<  "================" << title << "==============" << "\n";
}

int main() {

    ///======================================= vector =======================================
    printTitle("vector check");
    std::vector<int> arr;
    int lostElem = 30;
    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(30);
    arr.push_back(40);

    try {
        std::vector<int>::iterator iter = easyfind(arr, lostElem);
        std::cout << " Vector is success iter == " << *iter << std::endl;
    } catch(std::exception &err) {
        std::cout << lostElem << " " << err.what();
        std::cout << " Vector is Failured" << std::endl;
    }

    lostElem += 2;
    
    try {
        std::vector<int>::iterator iter = easyfind(arr, lostElem);
        std::cout << "Vector is success iter == " << *iter << std::endl;
    } catch(std::exception &err) {
        std::cout << lostElem  << " " << err.what();
        std::cout << " Vector is Failured" << std::endl;
    }

    ///======================================= list =======================================
    printTitle("list");
    lostElem = 42;
    
    std::list <int> lst;
    lst.push_back(11);
    lst.push_back(22);
    lst.push_back(33);
    lst.push_back(42);
    
    try {
        std::list <int>::iterator iter = easyfind(lst, lostElem);
        std::cout << "list is successed " << *iter << "is inside list" << std::endl;
    } catch (std::exception& err) {
        std::cout << "list is Failured" << " " << err.what() << std::endl;
    }

    lostElem = 111;

    try {
        std::list <int>::iterator iter = easyfind(lst, lostElem);
        std::cout << "list is successed " << *iter << " is inside list" << std::endl;
    } catch (std::exception& err) {
        std::cout << "list is Failured" << " " << err.what() << std::endl;
    }
}