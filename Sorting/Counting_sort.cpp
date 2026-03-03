#include <iostream>
#include <vector>
using namespace std;

void counting_sort(int arr[], int n){
    int max = arr[0];
    for(int i = 0; i < n; i++){
        if(arr[i] > max) max = arr[i];
    }
    int count[max+1], res[n];
    for(int i = 0; i <= max; i++){
        count[i] = 0;
    }
    for(int i = 0; i < n; i++){
        count[arr[i]]++;
    }
    for(int i = 1; i <= max; i++){
        count[i] += count[i-1];
    }
    for(int i = n-1; i >= 0; i--){
        res[count[arr[i]] - 1] = arr[i];
        count[arr[i]]--;
    }
    for(int i = 0; i < n; i++){
        arr[i] = res[i];
    }
}

int main(){
    int arr[7] = {4, 2, 2, 8, 3, 3, 1};
    counting_sort(arr, 7);
    for(int i : arr){
        cout << i << " ";
    }
}