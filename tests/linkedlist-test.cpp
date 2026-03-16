#include "gtest/gtest.h"
#include "dshoidelib/linkedlist.hpp"

namespace dsh
{
	TEST(LinkedList, ListConstructedEmpty)
	{
		dsh::LinkedList<int> list;
		EXPECT_EQ(0, list.Size());
	}

	TEST(LinkedList, ListConstructedWithStartingData)
	{
		std::shared_ptr<int> startingData = std::make_shared<int>(5);
		dsh::LinkedList<int> list(startingData);
		int storedData = *list[0].get();
		EXPECT_EQ(5, storedData);
		EXPECT_EQ(1, list.Size());
	}
}
