#include "pch.h"
#include "CppUnitTest.h"
#include "../gitpr11.4/gitpr11.4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace FileProcessingTests
{
    TEST_CLASS(FileProcessingTests)
    {
    public:

        TEST_METHOD(TestFindShortestWord)
        {
            string line1 = "apple banana cherry";
            string line2 = "dog catty elephant giraffe";
            string line3 = "sun moon star";
            string line4 = "quick brown fox jumps over the lazy dog";
            string line5 = "C++ Java Python";

            Assert::AreEqual(string("apple"), findShortestWord(line1));
            Assert::AreEqual(string("dog"), findShortestWord(line2));
            Assert::AreEqual(string("sun"), findShortestWord(line3));
            Assert::AreEqual(string("fox"), findShortestWord(line4));
            Assert::AreEqual(string("C++"), findShortestWord(line5));
        }
    };
}
