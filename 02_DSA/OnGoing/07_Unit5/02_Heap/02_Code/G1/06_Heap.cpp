/*
Implementation of Heap Sort
    - Using insertion-based heap construction approach : using vector : O(n * log n)

Heap Sort
    - Create a Heap from given set of elements(array)
    - Delete the elements from heap and store the deleted elements.
        - and the end, you will find the sorted order of elements.

*/

// in this code, we will use heaparray as vector and remove is returning the deleted element, so we can update the original array

#include<stdio.h>
#include<iostream>
#include<vector>
using namespace std;

class maxHeap{
};


void display(const vector<int> arr){
    cout << "Array Elements : ";
    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main(){
    vector<int> arr = {6, 42, 32 , 69, 72, 30};

    display(arr);
    
    // heapSort(arr);
    
    display(arr);

    return 0;
}