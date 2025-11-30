/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sfellahi <sfellahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 20:08:20 by sfellahi          #+#    #+#             */
/*   Updated: 2025/11/30 09:33:00 by sfellahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <iostream>
#include <vector>
#include <list>
#include <deque>

void printTest(const char* testName, bool passed)
{
    std::cout << "[" << testName << "] " << (passed ? "PASSED" : "FAILED") << std::endl;
}

int main()
{
    std::cout << "=== Testing easyfind ===" << std::endl << std::endl;

    // Test 1: Vector with found value
    {
        std::cout << "Test 1: Vector - Value exists" << std::endl;
        std::vector<int> vec;
        vec.push_back(1);
        vec.push_back(2);
        vec.push_back(3);
        vec.push_back(4);
        vec.push_back(5);
        
        try
        {
            std::vector<int>::iterator it = easyfind(vec, 3);
            std::cout << "Found value: " << *it << std::endl;
            printTest("Vector find existing", *it == 3);
        }
        catch (std::exception& e)
        {
            std::cout << "Error: " << e.what() << std::endl;
            printTest("Vector find existing", false);
        }
        std::cout << std::endl;
    }

    // Test 2: Vector with missing value
    {
        std::cout << "Test 2: Vector - Value doesn't exist" << std::endl;
        std::vector<int> vec;
        vec.push_back(1);
        vec.push_back(2);
        vec.push_back(3);
        
        try
        {
            easyfind(vec, 99);
            printTest("Vector find missing", false);
        }
        catch (NotFoundException& e)
        {
            std::cout << "Exception caught: " << e.what() << std::endl;
            printTest("Vector find missing", true);
        }
        std::cout << std::endl;
    }

    // Test 3: List with found value
    {
        std::cout << "Test 3: List - Value exists" << std::endl;
        std::list<int> lst;
        lst.push_back(10);
        lst.push_back(20);
        lst.push_back(30);
        lst.push_back(40);
        
        try
        {
            std::list<int>::iterator it = easyfind(lst, 20);
            std::cout << "Found value: " << *it << std::endl;
            printTest("List find existing", *it == 20);
        }
        catch (std::exception& e)
        {
            std::cout << "Error: " << e.what() << std::endl;
            printTest("List find existing", false);
        }
        std::cout << std::endl;
    }

    // Test 4: Deque with found value
    {
        std::cout << "Test 4: Deque - Value exists" << std::endl;
        std::deque<int> deq;
        deq.push_back(100);
        deq.push_back(200);
        deq.push_back(300);
        
        try
        {
            std::deque<int>::iterator it = easyfind(deq, 100);
            std::cout << "Found value: " << *it << std::endl;
            printTest("Deque find existing", *it == 100);
        }
        catch (std::exception& e)
        {
            std::cout << "Error: " << e.what() << std::endl;
            printTest("Deque find existing", false);
        }
        std::cout << std::endl;
    }

    // Test 5: Empty container
    {
        std::cout << "Test 5: Empty vector" << std::endl;
        std::vector<int> vec;
        
        try
        {
            easyfind(vec, 1);
            printTest("Empty container", false);
        }
        catch (NotFoundException& e)
        {
            std::cout << "Exception caught: " << e.what() << std::endl;
            printTest("Empty container", true);
        }
        std::cout << std::endl;
    }


    // Test 6: Const container
    {
        std::cout << "Test 6: Const vector" << std::endl;
        std::vector<int> temp;
        temp.push_back(7);
        temp.push_back(14);
        temp.push_back(21);
        const std::vector<int> vec = temp;
        
        try
        {
            std::vector<int>::const_iterator it = easyfind(vec, 14);
            std::cout << "Found value: " << *it << std::endl;
            printTest("Const container", *it == 14);
        }
        catch (std::exception& e)
        {
            std::cout << "Error: " << e.what() << std::endl;
            printTest("Const container", false);
        }
        std::cout << std::endl;
    }

    std::cout << "=== All tests completed ===" << std::endl;
    
    return 0;
}