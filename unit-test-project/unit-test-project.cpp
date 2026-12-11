#include "pch.h"
#include "CppUnitTest.h"

#include "../main-project/conference_program.h"
#include "../main-project/processing.h"



using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace unittestproject
{
	Report* build(int start_h, int start_m, int end_h, int end_m)
	{
		Report* item = new Report;
		item->start.hour = start_h;
		item->start.minute = start_m;
		item->end.hour = end_h;
		item->end.minute = end_m;
		return item;
	}
	
	void clear(Report* array[], int size)
	{
		for (int i = 0; i < size; i++)
		{
			delete array[i];
		}
	}


	TEST_CLASS(unittestproject)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Report* array[3];
			array[0] = build(9, 0, 9, 45);
			array[1] = build(10, 0, 11, 30);
			array[2] = build(12, 0, 12, 20);
			Assert::AreEqual(90, process(array, 3));
			clear(array, 3);
		}

		TEST_METHOD(TestMethod2)
		{
			Report* array[1];
			array[0] = build(14, 15, 15, 0);
			Assert::AreEqual(45, process(array, 1));
			clear(array, 1);
		}

		TEST_METHOD(TestMethod3)
		{
			Report* array[3];
			array[0] = build(8, 30, 10, 45);
			array[1] = build(11, 0, 11, 40);
			array[2] = build(13, 10, 14, 0);
			Assert::AreEqual(135, process(array, 3));
			clear(array, 3);
		}
	};
}
