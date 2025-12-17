#include "pch.h"
#include "CppUnitTest.h"
#include <fstream>
#include "../lab12.1C++/functions.h"
#include "../lab12.1C++/main.cpp"
#include "../lab12.1C++/functions.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		// 1. Тест математичної логіки
		TEST_METHOD(TestSinLogic)
		{
			// Числа, які НЕ можуть бути синусом (|x| > 1) -> Має повернути true
			Assert::IsTrue(IsInvalidSin(1.1), L"1.1 is invalid sin");
			Assert::IsTrue(IsInvalidSin(-1.0001), L"-1.0001 is invalid sin");
			Assert::IsTrue(IsInvalidSin(100.0), L"100.0 is invalid sin");

			// Числа, які МОЖУТЬ бути синусом (|x| <= 1) -> Має повернути false
			Assert::IsFalse(IsInvalidSin(0.0), L"0.0 is valid sin");
			Assert::IsFalse(IsInvalidSin(0.5), L"0.5 is valid sin");
			Assert::IsFalse(IsInvalidSin(-0.99), L"-0.99 is valid sin");

			// Граничні значення (1 та -1 входять в область значень) -> false
			Assert::IsFalse(IsInvalidSin(1.0), L"1.0 is valid sin");
			Assert::IsFalse(IsInvalidSin(-1.0), L"-1.0 is valid sin");
		}

		// 2. Тест створення файлу
		TEST_METHOD(TestFileCreation)
		{
			char fname[] = "test_file.bin";
			int count = 5;

			CreateBIN(fname, count);

			// Перевіряємо, чи файл існує
			std::ifstream f(fname, std::ios::binary);
			bool exists = f.good();
			f.close();

			Assert::IsTrue(exists, L"File should be created");

			// Видаляємо тестовий файл після перевірки
			remove(fname);
		}
	};
}