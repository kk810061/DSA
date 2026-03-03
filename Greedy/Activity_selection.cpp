#include <iostream>
#include <algorithm>
#include <utility>
using namespace std;

bool comp(pair<int, int> a, pair<int, int> b){
    return(a.second < b.second);
}

int activitySelection(pair<int, int> arr[], int n){
    sort(arr, arr+n, comp);
    int res = 1, prev = 0;
    for(int i = 1; i < n; i++){
        if(arr[i].first >= arr[prev].second){
            res++;
            prev = i;
        }
    }
    return res;
}
