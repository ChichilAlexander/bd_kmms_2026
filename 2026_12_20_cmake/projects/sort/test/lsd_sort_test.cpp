#include <gtest/gtest.h>

#include "sort.hpp"

TEST(LSD, equal_number_of_digits) {
	int actual[] = {101, 100, 803, 115, 813, 800, 500};
	const int actual_size = sizeof(actual) / sizeof(actual[0]);
	int expected[] = {100, 101, 115, 500, 800, 803, 813};
	
	lsd_sort(actual, actual_size, 10, 3);
	
	for (int i = 0; i < actual_size; i++) {
		ASSERT_EQ(expected[i], actual[i]) 
			<< "Массив ожидаемый и отсортировнный отличаются в элементе с индексом "
			<< i << ": "
			<< "есть " << actual[i]
			<< ", а должен быть " << expected[i];
	}
}

TEST(LSD, different_number_of_digits) {
	int actual[] = {1, 8800, 200, 50000, 300000, 11};
	const int actual_size = sizeof(actual) / sizeof(actual[0]);
	int expected[] = {1, 11, 200, 8800, 50000, 300000};
	
	lsd_sort(actual, actual_size, 10, 6);
	
	for (int i = 0; i < actual_size; i++) {
		ASSERT_EQ(expected[i], actual[i]) 
			<< "Массив ожидаемый и отсортировнный отличаются в элементе с индексом "
			<< i << ": "
			<< "есть " << actual[i]
			<< ", а должен быть " << expected[i];
	}
}

TEST(LSD, random) {
	int actual[] = {100, 8, 30, 5, 200, 11};
	const int actual_size = sizeof(actual) / sizeof(actual[0]);
	int expected[] = {5, 8, 11, 30, 100, 200};
	
	lsd_sort(actual, actual_size, 10, 3);
	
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
