#include <vector>

#include <gtest/gtest.h>

#include "day1.hpp"

TEST(Day1, MultipliesThreeMostFrequentIds) {
	const std::vector<int> input{
		57, 57, 55, 57, 76, 78, 57, 45, 43, 78, 43, 76, 43, 78, 57, 45, 57, 76, 43,
		43, 76,
	};
	const int expected = 186276;

	EXPECT_EQ(solution(input), expected);
}
