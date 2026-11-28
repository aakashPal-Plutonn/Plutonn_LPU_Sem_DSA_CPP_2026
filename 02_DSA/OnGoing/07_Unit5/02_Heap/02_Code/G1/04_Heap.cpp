/*
Implementation of Heap Sort
    - Using insertion-based heap construction approach : using array : O(n * log n)

Heap Sort
    - Create a Heap from given set of elements(array)
    - Delete the elements from heap and store the deleted elements.
        - and the end, you will find the dorted order of elements.

*/

// in this approch we will store the deleted element at the available index in heap array;

#include<stdio.h>
#include<iostream>
#include<vector>
using namespace std;

class maxHeap{
    private:
        int * heapArr;
        int heapSize;
        int cursize;
    public:
        maxHeap(int size){
            heapSize = size;
            cursize = 0;
            heapArr = new int[size];
        }

        void insert(int val){
            if(cursize == heapSize){
                cout << "heap is full";
                return;
            }
            heapArr[cursize] = val;
            int index = cursize;
            cursize++;
            while(index > 0){
                int parent = (index - 1) / 2;
                if(heapArr[index] > heapArr[parent]){
                    swap(heapArr[index], heapArr[parent]);
                    index = parent;
                } else {
                    break;
                }
            }
        }

        void insert(vector<int> & arr){
            int n = arr.size();
            for(int i = 0; i < n; i++){
                insert(arr[i]);
            }
        }

        void remove(){
            if(cursize == 0){
                cout << "heap is empty" << endl;
                return;
            }
            int deletedElement = heapArr[0];
            heapArr[0] = heapArr[cursize -1];
            heapArr[cursize -1] = deletedElement;
            cursize--;
            
            int index = 0;
            while(true){
                int left = 2 * index + 1;
                int right = 2 * index + 2;
                int largest = index;

                if(left < cursize && heapArr[left] > heapArr[largest]){
                    largest = left;
                }
                if(right < cursize && heapArr[right] > heapArr[largest]){
                    largest = right;
                }
                if(index == largest){
                    break;
                }
                swap(heapArr[index], heapArr[largest]);
                index = largest;
            }
            cout << "dleted element " << deletedElement << endl;
        } 
        void displayHeap(){
            if(cursize == 0){
                cout << "Heap is empty" << endl;
                return;
            }
            cout << "Heap elements : ";
            for(int i = 0; i < cursize; i++){
                cout << heapArr[i] << " ";
            }
            cout << endl;
        }
        void diplaySortedHeap(){
            cout << "Sorted Heap elements : ";
            for(int i = 0; i < heapSize; i++){
                cout << heapArr[i] << " ";
            }
            cout << endl;
        }
};

void heapSort(vector<int> & arr){
    int n = arr.size();

    maxHeap h1(n);
    h1.insert(arr);
    for(int i = 0; i < n; i++){
        h1.remove();
    }
    h1.diplaySortedHeap();
}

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
    
    heapSort(arr);
    
    display(arr);

    return 0;
}