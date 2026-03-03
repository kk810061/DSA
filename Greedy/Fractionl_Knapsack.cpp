#include <iostream>
#include <utility>
#include <algorithm>
using namespace std;

bool comp(pair<int, int> a, pair<int, int> b){
    double r1 = ((double) a.first/ (double) a.second);
    double r2 = ((double) b.first/ (double) b.second);
    return r1 > r2;
}

int frac_knapsack(pair<int, int> arr[], int n, int w){
    sort(arr, arr+n, comp);
    double res = 0.0;
    for(int i = 0; i < n; i++){
        if(arr[i].second <= w){
            res += arr[i].first;
            w -= arr[i].second;
        }
        else{
            res += ((double) arr[i].first/ (double) arr[i].second)*w;
            break;
        }
    }
    return res;
}
