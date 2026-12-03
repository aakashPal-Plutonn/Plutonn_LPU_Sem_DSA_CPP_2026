// Heapify Operation

#include<stdio.h>
#include<iostream>
#include<vector>
using namespace std;

// heap creation : heapify : TC : O(n)

void display(const vector<int> & arr){
    cout << "Array Elements : ";
    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

void heapify(vector<int> & arr){
    int n = arr.size();
    for(int i = n-1; i >= 0; i--){
        int index = i;
        while(true){
            int left = 2 * index + 1;
            int right = 2 * index + 2;
            int largest = index;
            if(left < n && arr[left] > arr[largest]){
                largest = left;
            }
            if(right < n && arr[right] > arr[largest]){
                largest = right;
            }
            if(index == largest){
                break;
            }
            swap(arr[index], arr[largest]);
            index = largest;
        }
    }
}

int main(){
    // vector<int> arr = {12, 54, 10, 36, 75, 6, 23};
    vector<int> arr = {12, 54, 10, 36, 75};
    display(arr);

    heapify(arr);

    display(arr);

    return 0;
}