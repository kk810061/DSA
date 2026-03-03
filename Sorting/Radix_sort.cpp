#include <iostream>
using namespace std;

void counting_sort(int arr[], int n, int k){
    int count[10], res[n];
    for(int i = 0; i < 10; i++){
        count[i] = 0;
    }
    for(int i = 0; i  < n; i++){
        count[(arr[i]/k)%10]++;
    }
    for(int i = 1; i < 10; i++){
        count[i] += count[i-1];
    }
    for(int i = n-1; i >= 0; i--){
        res[count[(arr[i]/k)%10] - 1] = arr[i];
        count[(arr[i]/k)%10]--;
    }
    for(int i = 0; i < n; i++){
        arr[i] = res[i];
    }
}

void radix_sort(int arr[], int n){
    int max = arr[0];
    for(int i = 0; i < n; i++){
        if(arr[i] > max) max = arr[i];
    }
    for(int exp = 1; max/exp > 0; exp*= 10){
        counting_sort(arr, n, exp);
    }
}

int main(){
    int arr[8] = {170, 45, 75, 90, 802, 24, 2, 66};
    radix_sort(arr, 8);
    for(int i = 0; i < 8; i++){
        cout << arr[i] << " ";
    }
}
