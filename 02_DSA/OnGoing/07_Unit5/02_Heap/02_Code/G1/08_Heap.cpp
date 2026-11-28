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

int main(){
    vector<int> arr = {12, 54, 10, 36, 75, 6, 23};
    display(arr);

    // heapify(arr);

    display(arr);

    return 0;
}