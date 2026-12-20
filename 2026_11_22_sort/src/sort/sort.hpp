#pragma once

void simple_bubble_sort(int* arr, const int len);
void optimized_bubble_sort(int* arr, const int len);
void even_more_optimized_bubble_sort(int* arr, const int len);

void shaker_sort(int* arr, const int len);
void optimized_shaker_sort(int* arr, const int len);

void odd_even_sort(int* arr, const int len);
void comb_sort(int* arr, const int len);

void selection_sort(int* arr, const int len);
void insertion_sort(int* arr, const int size);
void optimized_insertion_sort(int* arr, const int size);
void shell_sort(int* const arr, const int size);

void merge_sort(int* arr, int left, int right);

void quick_sort(int* arr, const int beg, const int end);
void heapsort(int* arr, int low, int high);
void IntroSort_rec(int* arr, int low, int high, int depth);

void msd_sort(int* arr, int beg, int end, int d);
void lsd_sort(int* arr, const int size, const int k, const int max_digits);