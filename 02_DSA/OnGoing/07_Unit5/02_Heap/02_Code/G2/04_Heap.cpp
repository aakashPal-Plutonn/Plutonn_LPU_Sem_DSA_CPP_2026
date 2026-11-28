#include<stdio.h>
#include<iostream>
#include<vector>
using namespace std;

void heapify(vector<int> & arr){

}

void remove(){
    
}

void heapSort(vector<int> & arr){
    int n = arr.size();
    heapify(arr);
    for(int i = 0; i < n; i++){
        arr[n-1-i] = remove();
    }

}

void display(const vector<int> & arr){
    cout << "array elemets : " << endl;
    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}


int main(){
    vector<int> arr = {20, 21, 2, 99, 75};

    display(arr);
    
    heapSort(arr);
    
    display(arr);
    
    return 0;
}