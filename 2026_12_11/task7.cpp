#include <iostream>
#include <iostream>
int original_func(int* arr, int len){
    int temp = 0;
    int start = 0;
    int end = len-1;
    int result = -1;
    while(start<end){
        if (arr[start] != len){
            if (arr[start] == start){
                start ++;
            }
            if (arr[start] != start){
                if(arr[start] == end){
                    end --;
                }
                temp = arr[start];
                arr[start] = arr[arr[start]];
                arr[arr[start]] = temp;
            }
        }
        if (arr[start] == len){
            start ++;
        }
    }
    for (int i = 0; i<len; i++){
        if(arr[i] == len){
            result = i;
        }
    }
    if (result<0){
        result = len;
    }
    return result;
}

int fixed_func(int* arr, int len){
    int temp = 0;
    int start = 0;
    int end = len-1;
    int result = -1;
    while(start<end){
        if (arr[start] != len){
            if (arr[start] == start){
                start ++;
            }
            if (arr[start] != start){
                if(arr[start] == end){
                    end --;
                }
                temp = arr[start];
                arr[start] = arr[arr[start]];
                arr[temp] = temp;
            }
        }
        if (arr[start] == len){
            start ++;
        }
    }
    for (int i = 0; i<len; i++){
        if(arr[i] == len){
            result = i;
        }
    }
    if (result<0){
        result = len;
    }
    return result;
}

int main(){
    int arr_0[5] = {3,1,4,5,2};
    int arr_1[5] = {3,4,5,2,0};
    int arr_2[5] = {5,3,0,1,4};
    int arr_3[5] = {4,1,2,0,5};
    int arr_4[5] = {0,1,2,3,5};
    int arr_5[5] = {1,2,3,4,0};
    std::cout << fixed_func(arr_0, 5) << std::endl;
    std::cout << fixed_func(arr_1, 5) << std::endl;
    std::cout << fixed_func(arr_2, 5) << std::endl;
    std::cout << fixed_func(arr_3, 5) << std::endl;
    std::cout << fixed_func(arr_4, 5) << std::endl;
    std::cout << fixed_func(arr_5, 5) << std::endl;
}
