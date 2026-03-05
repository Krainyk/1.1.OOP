#include "pch.h"
#include "CppUnitTest.h"
#include "..//1.1.OOP/Time.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace My11OOPUnittest
{
	TEST_CLASS(My11OOPUnittest)
	{
	public:
		
		TEST_METHOD(Testsetfirst)
		{
			Time t;
			t.setfirst(5);
			Assert::AreEqual(5, t.getfirst());
		}

		TEST_METHOD(Testsetsecond)
		{
			Time t;
			t.setsecond(45);
			Assert::AreEqual(45, t.getsecond());
		}

		TEST_METHOD(Testminutes)
		{
			Time t;
			t.Init(2, 30);
			Assert::AreEqual(150, t.minutes());
		}


	};
}
