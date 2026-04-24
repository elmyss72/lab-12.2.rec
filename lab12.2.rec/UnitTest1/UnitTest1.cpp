#include "pch.h"
#include "CppUnitTest.h"
#include "../lab12.2.rec/lab12.2.rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestSumEven)
        {
            Node* head = createList();

            int result = sumEven(head);

            Assert::AreEqual(24, result);

            deleteList(head);
        }

        TEST_METHOD(TestCreateNotNull)
        {
            Node* head = createList();

            Assert::IsNotNull(head);

            deleteList(head);
        }

        TEST_METHOD(TestEmptyList)
        {
            Node* head = nullptr;

            int result = sumEven(head);

            Assert::AreEqual(0, result);
        }

        TEST_METHOD(TestSingleElementEven)
        {
            Node* head = new Node{ 8, nullptr };

            int result = sumEven(head);

            Assert::AreEqual(8, result);

            deleteList(head);
        }

        TEST_METHOD(TestSingleElementOdd)
        {
            Node* head = new Node{ 7, nullptr };

            int result = sumEven(head);

            Assert::AreEqual(0, result);

            deleteList(head);
        }
    };
}