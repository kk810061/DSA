#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void bucket_sort(float arr[], int n){
    float m = arr[0];
    for(int i = 1; i < n; i++){
        if(arr[i] > m) m = arr[i];
    }
    m++;
    vector<float> buckets[n];
    for(int i = 0; i < n; i++){
        int x = (n*arr[i])/m;
        buckets[x].push_back(arr[i]);
    }
    for(int i = 0; i < n; i++){
        stable_sort(buckets[i].begin(), buckets[i].end());
    }
    int index = 0;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < buckets[i].size(); j++){
            arr[index++] = buckets[i][j];
        }
    }
}

int main(){
    float arr[10] = {0.78, 0.17, 0.39, 0.26, 0.72, 0.94, 0.21, 0.12, 0.23, 0.68};
    bucket_sort(arr, 10);
    for(float i : arr){
        cout << i << " ";
    }
}