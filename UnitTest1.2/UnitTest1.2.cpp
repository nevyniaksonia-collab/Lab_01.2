#include "pch.h"
#include "CppUnitTest.h"

#include "../Lab_01.2/Triangle.h"
#include "../Lab_01.2/Source.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest12
{
    TEST_CLASS(UnitTest12)
    {
    public:
        TEST_METHOD(TestArea)
        {
            Triangle t;
            t.Init(3, 4, 5);
            Assert::AreEqual(6.0, t.Area(), 0.001);
        }
    };
}