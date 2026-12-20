#include <gtest/gtest.h>

#include "sort.hpp"

TEST(O_insert, with_equal_elemenеs) {
	int actual[] = {1, 8, 8, 2, 2, 5, 3, 11};
	const int actual_size = sizeof(actual) / sizeof(actual[0]);
	int expected[] = {1, 2, 2, 3, 5, 8, 8, 11};
	
	optimized_insertion_sort(actual, actual_size);
	
	for (int i = 0; i < actual_size; i++) {
		ASSERT_EQ(expected[i], actual[i]) 
			<< "Массив ожидаемый и отсортировнный отличаются в элементе с индексом "
			<< i << ": "
			<< "есть " << actual[i]
			<< ", а должен быть " << expected[i];
	}
}

TEST(O_insert, without_equal_elemens) {
	int actual[] = {1, 8, 2, 5, 3, 11};
	const int actual_size = sizeof(actual) / sizeof(actual[0]);
	int expected[] = {1, 2, 3, 5, 8, 11};
	
	optimized_insertion_sort(actual, actual_size);
	
	for (int i = 0; i < actual_size; i++) {
		ASSERT_EQ(expected[i], actual[i]) 
			<< "Массив ожидаемый и отсортировнный отличаются в элементе с индексом "
			<< i << ": "
			<< "есть " << actual[i]
			<< ", а должен быть " << expected[i];
	}
}

TEST(O_insert, one_swap_only) {
	int actual[] = {1, 8, 3, 5, 2, 11};
	const int actual_size = sizeof(actual) / sizeof(actual[0]);
	int expected[] = {1, 2, 3, 5, 8, 11};
	
	optimized_insertion_sort(actual, actual_size);
	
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
