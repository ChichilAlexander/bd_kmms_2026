#include <iostream>
#include <cmath>
#include "sort.hpp"

void simple_bubble_sort(int* arr, int len){
	for (int i = 0; i<len; i++){
		for (int j = 0; j<len-i-1; j++){
			if (arr[j]>arr[j+1]){
				int t = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = t;
			}
		}
	}
}

void optimized_bubble_sort(int* arr, int len){
	int i = 0;
	bool is_swapped;
	do {
		is_swapped = false;
		for (int j = 0; j<len-i-1; j++){
			if (arr[j]>arr[j+1]){
				int t = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = t;
				is_swapped = true;
			}
		}
		i++;
	} while (is_swapped);	
}

void even_more_optimized_bubble_sort(int* arr, int len){
	int i = 0;
	int right = len-1;
	do {
		i = right;
		right = 0;
		for (int j = 0; j<i; j++){
			if (arr[j]>arr[j+1]){
				int t = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = t;
				right = j+1;
			}
		}

	} while (right>0);	
}

void shaker_sort(int* arr, const int size) {
    int left = 0;
    int right = size - 1;
    while (left < right) {
        for (int i = left; i < right; i++) {
            if (arr[i] > arr[i + 1]) {
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
            }
        }
        right--;
        for (int i = right; i > left; i--) {
            if (arr[i - 1] > arr[i]) {
                int temp = arr[i - 1];
                arr[i - 1] = arr[i];
                arr[i] = temp;
            }
        }
        left++;
    }
}

void optimized_shaker_sort(int* arr, const int len){
	int l = 0;
	int r = len-1;
	int start;
	int end;
	while (l<r){
		start = l;
		end = r;
		l = 0;
		r = 0;
		for (int j = start; j<end; j++){
			if (arr[j]>arr[j+1]){
				int t = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = t;
				r = j;
			}
		}
		for (int j = end-1; j>start; j--){
			if (arr[j-1]>arr[j]){
				int t = arr[j-1];
				arr[j-1] = arr[j];
				arr[j] = t;
				l = j;
			}
		}
	}	
}

void odd_even_sort(int* arr, const int size) {
    bool sorted = false;
    while (!sorted) {
        sorted = true;
        for (int i = 1; i < size - 1; i += 2) {
            if (arr[i] > arr[i + 1]) {
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
                sorted = false;
            }
        }
        for (int i = 0; i < size - 1; i += 2) {
            if (arr[i] > arr[i + 1]) {
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
                sorted = false;
            }
        }
    }
}


void comb_sort(int* arr, const int size) {
    if (size < 2) return; 
    double factor = 1.27;
    int step = size - 1;
    bool swapped = true;
    while (step > 1 || swapped) {
        swapped = false;
        for (int i = 0; i + step < size; i++) {
            if (arr[i] > arr[i + step]) {
                int t = arr[i];
                arr[i] = arr[i + step];
                arr[i + step] = t;
                swapped = true;
            }
        }
        if (step > 1) {
            step /= factor;
            swapped = true;
        }
    }
}

void selection_sort(int* arr, const int len) {
    for (int i = 0; i < len - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < len; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[min_idx];
        arr[min_idx] = temp;
    }
}

void insertion_sort(int* arr, const int size) {
    for (int i = 1; i < size; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int bin_search(int* arr, const int len, const int number){
	int beg = 0;
	int end = len-2;
	int mid = (end+beg)/2;
	while (beg<end){
		if (arr[mid] > number){

			end = mid-1;
			mid = (beg+end)/2;
		}
		else{
			if (arr[mid] <= number){
				if (arr[mid+1] > number){
					return mid;
				}
				else {
					beg = mid+1;
					mid = (beg+end)/2;
				}
			}
		}
	} 
	
	if (mid == 0 and arr[0] > number){
		return -1;
	}
	if (mid == len-2 and arr[len-1] <= number){
		return len-1;
	}
	return mid;
}

void optimized_insertion_sort(int* arr, const int size) {
	int place;
	int temp;
    for (int i = 1; i < size; i++) {
		place = bin_search(arr, i+1, arr[i]);
		for (int j = place+1; j<i; j++){
			temp = arr[i];
			arr[i] = arr[j];
			arr[j] = temp;
		}
	}
}

void shell_sort(int* const arr, const int size) {
    int step = size / 2;
    while (step > 0) {
        for (int i = step; i < size; i++) {
            int j = i;
            int x = arr[j];
            while (j >= step && x < arr[j - step]) {
                arr[j] = arr[j - step];
                j -= step;
            }
            arr[j] = x;
        }
        step /= 2;
    }
}

void quick_sort(int* arr, const int beg, const int end) {
    if (beg >= end) return;
	
	int mid =  beg + (end - beg) / 2;
    int pivot;
    int a = arr[beg], b = arr[mid], c = arr[end];
    if ((a <= b and b <= c) or (c <= b and b <= a))
        pivot = b;
    else if ((b <= a and a <= c) or (c <= a and a <= b))
        pivot = a;
    else
        pivot = c;
	
    int i = beg;
    int j = end;

    while (i <= j) {
        while (arr[i] < pivot) i++;
        while (arr[j] > pivot) j--;
        if (i <= j) {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
            j--;
        }
    }

    if (beg < j) quick_sort(arr, beg, j);
    if (i < end) quick_sort(arr, i, end);
}

void heapify(int* arr, int n, int root, int offset) {
    int largest = root;
    int left  = 2 * root + 1;
    int right = 2 * root + 2;

    if (left < n && arr[offset + left] > arr[offset + largest]) {
        largest = left;
    }
    if (right < n && arr[offset + right] > arr[offset + largest]) {
        largest = right;
    }

    if (largest != root) {
        std::swap(arr[offset + root], arr[offset + largest]);
        heapify(arr, n, largest, offset);
    }
}

void heapsort(int* arr, int low, int high) {
    int n = high - low + 1;

    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(arr, n, i, low);
    }

    for (int i = n - 1; i > 0; i--) {
        std::swap(arr[low], arr[low + i]);
        heapify(arr, i, 0, low);
    }
}

void IntroSort_rec(int* arr, int low, int high, int depth) {
    if (low >= high) return;
    int size = high - low + 1;

    if (size <= 16) {
        insertion_sort(arr, high-low+1);
        return;
    }

    if (depth == 0) {
        heapsort(arr, low, high);
        return;
    }

    int mid = low + (high - low) / 2;
    if (arr[mid] < arr[low])  std::swap(arr[low], arr[mid]);
    if (arr[high] < arr[low]) std::swap(arr[low], arr[high]);
    if (arr[high] < arr[mid]) std::swap(arr[mid], arr[high]);
    int pivot = arr[mid];

    int i = low, j = high;
    while (i <= j) {
        while (arr[i] < pivot) i++;
        while (arr[j] > pivot) j--;
        if (i <= j) std::swap(arr[i++], arr[j--]);
    }

    IntroSort_rec(arr, low, j, depth - 1);
    IntroSort_rec(arr, i, high, depth - 1);
}

int digit(int num, int d) {
    return (num / static_cast<int>(std::pow(10, d))) % 10;
}

void msd_sort(int* arr, int beg, int end, int d) {
    if (end - beg + 1 <= 1 || d < 0) return;

    const int k = 10;
    int* count = new int[k + 1];
    for (int i = 0; i < k + 1; i++) {
        count[i] = 0;
    }

    for (int i = beg; i <= end; i++) {
        int dig = digit(arr[i], d);
        count[dig + 1]++;
    }

    for (int i = 0; i < k; i++) {
        count[i + 1] += count[i];
    }

    int* arr_copy = new int[end - beg + 1];
    for (int i = beg; i <= end; i++) {
        int dig = digit(arr[i], d);
        arr_copy[count[dig]++] = arr[i];
    }
	
    for (int i = 0; i < (end - beg + 1); i++) {
        arr[beg + i] = arr_copy[i];
    }

    int start = beg;
    for (int i = 0; i < k; i++) {
        int bucket_end = beg + count[i] - 1;
        msd_sort(arr, start, bucket_end, d - 1);
        start = bucket_end + 1;
    }

    delete[] count;
    delete[] arr_copy;
}

void lsd_sort(int* arr, const int size, const int k, const int max_digits) {
    int* arr_copy = new int[size];

    for (int d = 0; d < max_digits; d++) {
        int* count = new int[k + 1];
        for (int i = 0; i < k + 1; i++) {
            count[i] = 0;
        }

        for (int i = 0; i < size; i++) {
            count[digit(arr[i], d) + 1]++;
        }

        for (int i = 0; i < k; i++) {
            count[i + 1] += count[i];
        }

        for (int i = 0; i < size; i++) {
            int dig = digit(arr[i], d);
            arr_copy[count[dig]++] = arr[i];
        }
		
        for (int i = 0; i < size; i++) {
            arr[i] = arr_copy[i];
        }

        delete[] count;
    }

    delete[] arr_copy;
}

void merge(int* arr, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int* L = new int[n1];
    int* R = new int[n2];

    for (int i = 0; i < n1; i++) L[i] = arr[left + i];
    for (int j = 0; j < n2; j++) R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k++] = L[i++];
        } else {
            arr[k++] = R[j++];
        }
    }
    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];

    delete[] L;
    delete[] R;
}

void merge_sort(int* arr, int left, int right) {
    if (left >= right) return;

    int mid = left + (right - left) / 2;
    merge_sort(arr, left, mid);
    merge_sort(arr, mid + 1, right);
    merge(arr, left, mid, right);
}