#include "pch.h"
#define _CRT_SECURE_NO_WARNINGS
#include "CppUnitTest.h"
#include "../../lab_8_1_string/lab_8_1_string.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(TestMethod1)
        {
            string s("abcabcabc");
            int count = Count(s);
            Assert::AreEqual(3, count);
        }

    };
}