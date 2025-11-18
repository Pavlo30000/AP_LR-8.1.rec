#include "pch.h"
#define _CRT_SECURE_NO_WARNINGS
#include "CppUnitTest.h"
#include <string>
#include "../AP_LR-8.1.rec/AP_LR-8.1.rec.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(Test_GroupAtEnd)
        {
            char str[] = "bcccaaaa";
            Assert::AreEqual(1, Count(str, 0));
        }
    };
}