#include <gtest/gtest.h>

#include "sort.hpp"

TEST(MSD, last_digit_difference) {
	int actual[] = {1009, 1008, 1000, 1001, 1006, 1002, 1003, 1007};
	const int actual_size = sizeof(actual) / sizeof(actual[0]);
	int expected[] = {1000, 1001, 1002, 1003, 1006, 1007, 1008, 1009};
	
	msd_sort(actual, 0, actual_size-1, 4);
	
	for (int i = 0; i < actual_size; i++) {
		ASSERT_EQ(expected[i], actual[i]) 
			<< "Массив ожидаемый и отсортировнный отличаются в элементе с индексом "
			<< i << ": "
			<< "есть " << actual[i]
			<< ", а должен быть " << expected[i];
	}
}

TEST(MSD, first_digit_difference) {
	int actual[] = {1000, 8000, 2000, 5000, 3000, 9000};
	const int actual_size = sizeof(actual) / sizeof(actual[0]);
	int expected[] = {1000, 2000, 3000, 5000, 8000, 9000};
	
	msd_sort(actual, 0, actual_size-1, 4);
	
	for (int i = 0; i < actual_size; i++) {
		ASSERT_EQ(expected[i], actual[i]) 
			<< "Массив ожидаемый и отсортировнный отличаются в элементе с индексом "
			<< i << ": "
			<< "есть " << actual[i]
			<< ", а должен быть " << expected[i];
	}
}

TEST(MSD, more_random) {
	int actual[] = {1000, 800, 3561, 1015, 3560, 3553, 8000};
	const int actual_size = sizeof(actual) / sizeof(actual[0]);
	int expected[] = {800, 1000, 1015, 3553, 3560, 3561, 8000};
	
	msd_sort(actual, 0, actual_size-1 ,4);
	
	for (int i = 0; i < actual_size; i++) {
		ASSERT_EQ(expected[i], actual[i]) 
			<< "Массив ожидаемый и отсортировнный отличаются в элементе с индексом "
			<< i << ": "
			<< "есть " << actual[i]
			<< ", а должен быть " << expected[i];
	}
}	

int main(int argc, char **argv) {
	::testing::InitGoogleTest(&argc, argv);
	return RUN_ALL_TESTS();
}
