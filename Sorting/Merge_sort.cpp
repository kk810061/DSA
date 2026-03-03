#include <iostream>
using namespace std;

void mergeTwo_sorted(int arr[], int brr[], int n, int m){
    int i = 0, j = 0;
    while((i < n) && (j < m)){
        if(arr[i] <= brr[j]){
            cout << arr[i] << " ";
            i++;
        }
        else{
            cout << brr[j] << " ";
            j++;
        }
    }
    while(i < n){
        cout << arr[i] << " ";
        i++;
    }
    while(j < m){
        cout << brr[j] << " ";
        j++;
    }
}

void merge(int arr[], int l, int mid, int h){
    int brr[(h-l) + 1];
    int i = l, j = mid+1, k = 0;
    while((i <= mid) && (j <= h)){
        if(arr[i] <= arr[j]){
            brr[k] = arr[i];
            k++;
            i++;
        }
        else{
            brr[k] = arr[j];
            k++;
            j++;
        }
    }
    while(i <= mid){
        brr[k] = arr[i];
        k++;
        i++;
    }
    while(j <= h){
        brr[k] = arr[j];
        k++;
        j++;
    }
    for(int i = l; i <= h; i++){
        arr[i] = brr[i - l];
    }
}

void merge_sort(int arr[], int l, int h){
    int mid = (l+h)/2;
    if(l < h){
        merge_sort(arr, l, mid);
        merge_sort(arr, mid+1, h);
        merge(arr, l, mid, h);
    }
}

int main(){
    int arr[7] = {4, 1, 8, 9, 2, 4, 5};
    merge_sort(arr, 0, 6);
    for(int i : arr){
        cout << i << " ";
    }
}