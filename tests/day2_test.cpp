#include <gtest/gtest.h>

#include "day2.hpp"

TEST(Day2, FindPath1) {
	const std::string input = "roygbv";
	EXPECT_EQ(solution(input), 11);
}
TEST(Day2, FindPath2) {
	const std::string input = "vbgyor";
	EXPECT_EQ(solution(input), 30);
}

TEST(Day2, FindPath3) {
	const std::string input = "vvvvvv";
	EXPECT_EQ(solution(input), 35);
}
