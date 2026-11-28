// construction of Heap using insert approch : using nornal arrays


#include<stdio.h>
#include<iostream>
#include<vector>
using namespace std;

class maxHeap{
    int * heapArray;
    int heapSize;
    int curSize;
    public:
        maxHeap(int size){
            heapSize = size;
            curSize = 0;
            heapArray = new int[size];
        }
        void insert(int val){
            if(curSize == heapSize){
                cout << "heap is Full" << endl;
                return;
            }
            int index = curSize;
            heapArray[index] = val;
            while(index > 0){
                int parent = (index - 1) / 2;
                if(heapArray[index] > heapArray[parent]){
                    swap(heapArray[index], heapArray[parent]);
                    index = parent;
                } else{
                    break;
                }
            }
            curSize++;
        }
        void insert(vector<int> & arr){
            if(curSize == heapSize){
                cout << "heap is Full" << endl;
                return;
            }
            for(int i = 0; i < arr.size(); i++){
                insert(arr[i]);
            }
        }
        
        void remove(){
            if(curSize == 0){
                cout << "heap is empty" << endl;
                return;
            }
            int n = curSize;
            int deletedElement = heapArray[0];
            heapArray[0] = heapArray[n-1];
            curSize--;
            n = curSize;
            int index = 0;
            while(true){
                int left = 2 * index + 1;
                int right = 2 * index + 2;
                int largest = index;
                if(left < n && heapArray[left] > heapArray[largest]){
                    largest = left;
                }
                if(right < n && heapArray[right] > heapArray[largest]){
                    largest = right;
                }
                if(index == largest){
                    break;
                }
                swap(heapArray[index], heapArray[largest]);
                index = largest;
            }
            cout << "deleted element : " << deletedElement << endl;
        }
        void display(){
            cout << "hEAP aRRAY elemets : " << endl;
            for(int i = 0; i < curSize; i++){
                cout << heapArray[i] << " ";
            }
            cout << endl;
        }
};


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

    maxHeap heap(arr.size());

    heap.insert(arr);
    heap.display();
    
    heap.remove();
    heap.remove();
    heap.display();

    return 0;
}