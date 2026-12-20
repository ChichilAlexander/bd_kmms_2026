#include <iostream>
#include <chrono>
#include <random>

#include "sort.hpp"

int* generate_random(int n) {
    int* arr = new int[n];
    std::mt19937 rng(42);
    std::uniform_int_distribution<int> dist(0, 100);
    for (int i = 0; i < n; ++i) arr[i] = dist(rng);
    return arr;
}

int* copy_array(const int* src, int n) {
    int* dst = new int[n];
    for (int i = 0; i < n; ++i) dst[i] = src[i];
    return dst;
}

int main() {
    const int sizes[] = {10000, 100000};

    for (int si = 0; si < 2; ++si) {
        int n = sizes[si];
        std::cout << "\n=== Array size: " << n << " ===\n";

        int* original = generate_random(n);
        int* data;
        std::chrono::high_resolution_clock::time_point start, end;
        double ms;

        data = copy_array(original, n);
        start = std::chrono::high_resolution_clock::now();
        simple_bubble_sort(data, n);
        end = std::chrono::high_resolution_clock::now();
        ms = std::chrono::duration<double, std::milli>(end - start).count();
        std::cout << "simple_bubble_sort: " << ms << " ms\n";
        delete[] data;

        data = copy_array(original, n);
        start = std::chrono::high_resolution_clock::now();
        optimized_bubble_sort(data, n);
        end = std::chrono::high_resolution_clock::now();
        ms = std::chrono::duration<double, std::milli>(end - start).count();
        std::cout << "optimized_bubble_sort: " << ms << " ms\n";
        delete[] data;

        data = copy_array(original, n);
        start = std::chrono::high_resolution_clock::now();
        even_more_optimized_bubble_sort(data, n);
        end = std::chrono::high_resolution_clock::now();
        ms = std::chrono::duration<double, std::milli>(end - start).count();
        std::cout << "even_more_optimized_bubble_sort: " << ms << " ms\n";
        delete[] data;

        data = copy_array(original, n);
        start = std::chrono::high_resolution_clock::now();
        comb_sort(data, n);
        end = std::chrono::high_resolution_clock::now();
        ms = std::chrono::duration<double, std::milli>(end - start).count();
        std::cout << "comb_sort: " << ms << " ms\n";
        delete[] data;

        data = copy_array(original, n);
        start = std::chrono::high_resolution_clock::now();
        insertion_sort(data, n);
        end = std::chrono::high_resolution_clock::now();
        ms = std::chrono::duration<double, std::milli>(end - start).count();
        std::cout << "insertion_sort: " << ms << " ms\n";
        delete[] data;

        data = copy_array(original, n);
        start = std::chrono::high_resolution_clock::now();
        odd_even_sort(data, n);
        end = std::chrono::high_resolution_clock::now();
        ms = std::chrono::duration<double, std::milli>(end - start).count();
        std::cout << "odd_even_sort: " << ms << " ms\n";
        delete[] data;

        data = copy_array(original, n);
        start = std::chrono::high_resolution_clock::now();
        optimized_insertion_sort(data, n);
        end = std::chrono::high_resolution_clock::now();
        ms = std::chrono::duration<double, std::milli>(end - start).count();
        std::cout << "optimized_insertion_sort: " << ms << " ms\n";
        delete[] data;

        data = copy_array(original, n);
        start = std::chrono::high_resolution_clock::now();
        optimized_shaker_sort(data, n);
        end = std::chrono::high_resolution_clock::now();
        ms = std::chrono::duration<double, std::milli>(end - start).count();
        std::cout << "optimized_shaker_sort: " << ms << " ms\n";
        delete[] data;

        data = copy_array(original, n);
        start = std::chrono::high_resolution_clock::now();
        selection_sort(data, n);
        end = std::chrono::high_resolution_clock::now();
        ms = std::chrono::duration<double, std::milli>(end - start).count();
        std::cout << "selection_sort: " << ms << " ms\n";
        delete[] data;

        data = copy_array(original, n);
        start = std::chrono::high_resolution_clock::now();
        shaker_sort(data, n);
        end = std::chrono::high_resolution_clock::now();
        ms = std::chrono::duration<double, std::milli>(end - start).count();
        std::cout << "shaker_sort: " << ms << " ms\n";
        delete[] data;

        data = copy_array(original, n);
        start = std::chrono::high_resolution_clock::now();
        shell_sort(data, n);
        end = std::chrono::high_resolution_clock::now();
        ms = std::chrono::duration<double, std::milli>(end - start).count();
        std::cout << "shell_sort: " << ms << " ms\n";
        delete[] data;

        data = copy_array(original, n);
        start = std::chrono::high_resolution_clock::now();
        quick_sort(data, 0, n-1);
        end = std::chrono::high_resolution_clock::now();
        ms = std::chrono::duration<double, std::milli>(end - start).count();
        std::cout << "quick_sort: " << ms << " ms\n";
        delete[] data;

        data = copy_array(original, n);
        start = std::chrono::high_resolution_clock::now();
        merge_sort(data, 0, n-1);
        end = std::chrono::high_resolution_clock::now();
        ms = std::chrono::duration<double, std::milli>(end - start).count();
        std::cout << "merge_sort: " << ms << " ms\n";
        delete[] data;

        data = copy_array(original, n);
        start = std::chrono::high_resolution_clock::now();
        IntroSort_rec(data, 0, n-1, 0);
        end = std::chrono::high_resolution_clock::now();
        ms = std::chrono::duration<double, std::milli>(end - start).count();
        std::cout << "IntroSort_rec: " << ms << " ms\n";
        delete[] data;

        data = copy_array(original, n);
        start = std::chrono::high_resolution_clock::now();
        heapsort(data, 0, n-1);
        end = std::chrono::high_resolution_clock::now();
        ms = std::chrono::duration<double, std::milli>(end - start).count();
        std::cout << "heapsort: " << ms << " ms\n";
        delete[] data;

        data = copy_array(original, n);
        start = std::chrono::high_resolution_clock::now();
        msd_sort(data, 0, n-1, 3);
        end = std::chrono::high_resolution_clock::now();
        ms = std::chrono::duration<double, std::milli>(end - start).count();
        std::cout << "msd_sort: " << ms << " ms\n";
        delete[] data;

        data = copy_array(original, n);
        start = std::chrono::high_resolution_clock::now();
        lsd_sort(data, n, 10, 3);
        end = std::chrono::high_resolution_clock::now();
        ms = std::chrono::duration<double, std::milli>(end - start).count();
        std::cout << "lsd_sort: " << ms << " ms\n";
        delete[] data;

        delete[] original;
    }

    return 0;
}