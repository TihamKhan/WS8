// UnitTest.h
#ifndef UNITTEST_H
#define UNITTEST_H

#include <iostream>
#include "Addition.h"

class UnitTest {
public:
    void runTests() {
        testAddition();
    }

private:
    void testAddition() {
        Addition addition;
        int testCount = 0;
        int passedCount = 0;

        // Test 1: Basic positive numbers
        testCount++;
        if (addition.add(1, 2) == 3) {
            passedCount++;
        } else {
            std::cout << "Test " << testCount << " failed! Expected 3, got " << addition.add(1, 2) << std::endl;
        }

        // Test 2: Zero values
        testCount++;
        if (addition.add(0, 0) == 0) {
            passedCount++;
        } else {
            std::cout << "Test " << testCount << " failed! Expected 0, got " << addition.add(0, 0) << std::endl;
        }

        // Test 3: Negative numbers
        testCount++;
        if (addition.add(-1, -2) == -3) {
            passedCount++;
        } else {
            std::cout << "Test " << testCount << " failed! Expected -3, got " << addition.add(-1, -2) << std::endl;
        }

        // Test 4: Mixed positive and negative
        testCount++;
        if (addition.add(5, -3) == 2) {
            passedCount++;
        } else {
            std::cout << "Test " << testCount << " failed! Expected 2, got " << addition.add(5, -3) << std::endl;
        }

        // Test 5: Large numbers
        testCount++;
        if (addition.add(1000, 2000) == 3000) {
            passedCount++;
        } else {
            std::cout << "Test " << testCount << " failed! Expected 3000, got " << addition.add(1000, 2000) << std::endl;
        }

        std::cout << "Unit Tests: " << passedCount << "/" << testCount << " tests passed" << std::endl;
    }
};

#endif // UNITTEST_H