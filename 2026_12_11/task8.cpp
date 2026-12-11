#include <iostream>
void func(int* arr, int len){
    int* last_o = arr;
    int* arr_end = arr+len-1;
    int* first_2 = arr_end;
    while (*arr == 0){
        arr++;
        last_o = arr;
    }
    while (*arr_end == 2){
        arr_end --;
        first_2 = arr_end;
    }
    int temp = 0;
    while (first_2 - arr >= 0){
        while (*arr != 1){
            if (*arr == 0){
                temp = *arr;
                *arr = *last_o;
                *last_o = temp;
                last_o ++;
            }
            if (*arr == 2){
                temp = *arr;
                *arr = *first_2;
                *first_2 = temp;
                first_2 --;
            }
        }
        arr ++;
    }
}

int main(){
    int arr[12] = {1, 2, 0, 0, 1, 1, 2, 2, 2, 0, 0, 2};
    int lenght = sizeof(arr)/sizeof(arr[0]);
    func(arr, lenght);
    for (int i = 0; i < lenght; i++){
        std::cout << arr[i] << " ";
    }
}
