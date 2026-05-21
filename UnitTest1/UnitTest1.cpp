#include "pch.h"
#include "CppUnitTest.h"
#include "../DynamicArray.h" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab66Tests
{
    TEST_CLASS(DynamicArrayTests)
    {
    public:
        TEST_METHOD(TestAdditionOperator)
        {
            // Arrange
            DynamicArray<int> a, b;
            a.push_back(1); a.push_back(2);
            b.push_back(3); b.push_back(4);

            // Act
            DynamicArray<int> c = a + b;

            // Assert
            Assert::AreEqual((size_t)2, c.size(), L"Розмір результату некоректний");
            Assert::AreEqual(4, c[0], L"Елемент 0 додано неправильно");
            Assert::AreEqual(6, c[1], L"Елемент 1 додано неправильно");
        }

        TEST_METHOD(TestEqualityOperator)
        {
            // Arrange
            DynamicArray<int> a, b;
            a.push_back(5); b.push_back(5);

            // Act & Assert
            Assert::IsTrue(a == b, L"Однакові масиви мають бути рівними");

            b.push_back(10);
            Assert::IsFalse(a == b, L"Масиви різної довжини не можуть бути рівними");
        }
    };
}
