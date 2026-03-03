#include <iostream>
using namespace std;

void swap(int &a, int &b){
    int temp = b;
    b = a;
    a = temp;
}

void maxHeapify(int arr[], int n, int p){
    int max = p;
    int left = 2*p + 1;
    int right = 2*p + 2;
    if(left < n && arr[left] > arr[max]) max = left;
    if(right < n && arr[right] > arr[max]) max = right;
    if(max != p){
        swap(arr[max], arr[p]);
        maxHeapify(arr, n, max);
    }
}

void buildHeap(int arr[], int n){
    for(int i = (n-2)/2; i >= 0; i--){
        maxHeapify(arr, n, i);
    }
}

void heapSort(int arr[], int n){
    buildHeap(arr, n);
    for(int i = n-1; i >= 1; i--){
        swap(arr[0], arr[i]);
        maxHeapify(arr, i, 0);
    }
}

int main(){
    int arr[7] = {4, 2, 8, 9, 1, 3, 0};
    heapSort(arr, 7);
    for(auto i : arr){
        cout << i << " ";
    }
}