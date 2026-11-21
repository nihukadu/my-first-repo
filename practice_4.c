/* 
Given a sorted array of integers that may contain duplicates, 
find the index of the first occurrence of a given key using binary search.
If the key isn't in the array, return -1.

for int arr = {1, 3, 3, 5}, n = 4, key = 3.
*/

#include<stdio.h>

int first_occurrence(int arr[], int n, int key);

int main(){
    int arr[] = {1, 3, 3, 5};
    int n = 4;
    int key = 3;

    int result = first_occurrence(arr, n, key);

    if(result != -1){
        printf("first occurrence: %d\n", result);
    }else{
        printf("not found\n");
    }

    return 0;
}

int first_occurrence(int arr[], int n, int key){
    int low = 0, high = n - 1;
    int result = -1;

    while(low <= high){
        int mid = low + (high - low) / 2;

        if(arr[mid] == key){
            result = mid;      
            high = mid - 1;    
        }else if(arr[mid] < key){
            low = mid + 1;
        }else{
            high = mid - 1;
        }
    }
    return result;
}

