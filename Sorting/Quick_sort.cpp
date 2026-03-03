#include <iostream>
using namespace std;

void quick_sort_lomuto(int arr[], int l, int h);
int lomuto_partition(int arr[], int l, int h);
int hoare_partiton(int arr[], int l, int h);
void swap(int &a, int &b);

int main(){
    int arr[5] = {30, 40, 20, 50, 80};
    quick_sort_lomuto(arr, 0, 4);
    for(int i : arr){
        cout << i << " ";
    }
}

void quick_sort_lomuto(int arr[], int l, int h){
    if(l < h){
        int p = lomuto_partition(arr, l, h);
        quick_sort_lomuto(arr, l, p-1);
        quick_sort_lomuto(arr, p+1, h);
    }
}

int lomuto_partition(int arr[], int l, int h){
    int pivot = arr[h];
    int i = l-1;
    for(int j = l; j < h; j++){
        if(arr[j] < pivot){
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i+1], arr[h]);
    return i+1;
}

int hoare_partiton(int arr[], int l, int h){
    int pivot = arr[l], i = l-1, j = h+1;
    while(true){
        do{
            i++;
        } while(arr[i] < pivot);
        do{
            j--;
        } while(arr[j] > pivot);
        if(i >= j) return j;
        swap(arr[i], arr[j]);        
    }
}

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}