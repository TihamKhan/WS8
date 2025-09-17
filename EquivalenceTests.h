// EquivalenceTests.h
#ifndef EQUIVALENCETESTS_H
#define EQUIVALENCETESTS_H

#include <iostream>
#include "Addition.h"

class EquivalenceTests {
public:
    void runTests() {
        testPositiveIntegers();
        testNegativeIntegers();
        testMixedIntegers();
        testZeroCases();
        testBoundaryValues();
        testSpecialCases();
    }

private:
    void testPositiveIntegers() {
        Addition addition;
        std::cout << "Testing Positive Integers... ";
        if (addition.add(5, 10) == 15 && addition.add(100, 50) == 150) {
            std::cout << "PASSED" << std::endl;
        } else {
            std::cout << "FAILED" << std::endl;
        }
    }

    void testNegativeIntegers() {
        Addition addition;
        std::cout << "Testing Negative Integers... ";
        if (addition.add(-4, -5) == -9 && addition.add(-10, -20) == -30) {
            std::cout << "PASSED" << std::endl;
        } else {
            std::cout << "FAILED" << std::endl;
        }
    }

    void testMixedIntegers() {
        Addition addition;
        std::cout << "Testing Mixed Integers... ";
        if (addition.add(7, -3) == 4 && addition.add(-8, 5) == -3) {
            std::cout << "PASSED" << std::endl;
        } else {
            std::cout << "FAILED" << std::endl;
        }
    }

    void testZeroCases() {
        Addition addition;
        std::cout << "Testing Zero Cases... ";
        if (addition.add(0, 0) == 0 && 
            addition.add(5, 0) == 5 && 
            addition.add(0, -3) == -3) {
            std::cout << "PASSED" << std::endl;
        } else {
            std::cout << "FAILED" << std::endl;
        }
    }

    void testBoundaryValues() {
        Addition addition;
        std::cout << "Testing Boundary Values... ";
        // Testing near maximum int values (assuming 32-bit int)
        if (addition.add(2147483647, 0) == 2147483647 && 
            addition.add(-2147483648, 0) == -2147483648) {
            std::cout << "PASSED" << std::endl;
        } else {
            std::cout << "FAILED" << std::endl;
        }
    }

    void testSpecialCases() {
        Addition addition;
        std::cout << "Testing Special Cases (1 and -1)... ";
        if (addition.add(1, 1) == 2 && 
            addition.add(-1, -1) == -2 && 
            addition.add(1, -1) == 0) {
            std::cout << "PASSED" << std::endl;
        } else {
            std::cout << "FAILED" << std::endl;
        }
    }
};

#endif // EQUIVALENCETESTS_H