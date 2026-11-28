// Max Heap Creation using Arrays with class
// insertion-based heap construction approach : O(n * log n)

#include<stdio.h>
#include<iostream>
using namespace std;

class maxHeap{
    int * heapArr;
    int maxSize;
    int curSize;
    public:
        maxHeap(int size){
            maxSize = size;
            heapArr = new int[maxSize];
            curSize = 0;
        }
        
        void insert(int val){
            if(curSize == maxSize){
                cout << "heap Overflow" << endl;
                return;
            }
            int index = curSize;
            heapArr[index] = val;
            curSize++;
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

        void insert(int arr[], int n){
            if((curSize + n) > maxSize){
                cout << "Only " << maxSize - curSize << " can be inserted in heap" << endl;
                return;
            }
            for(int i = 0; i < n; i++){
                insert(arr[i]);
            }
        }

        void remove(){
            if(curSize == 0){
                cout << "Heap Underflow" << endl;
                return;
            }
            heapArr[0] = heapArr[curSize-1];
            curSize--;
            int index = 0;
            while(true){
                int left = 2 * index + 1;
                int right = 2 * index + 2;
                int largest = index;
                if(left < curSize && heapArr[left] > heapArr[largest]){
                    largest = left;
                }
                if(right < curSize && heapArr[right] > heapArr[largest]){
                    largest = right;
                }
                if(index == largest){
                    break;
                }
                swap(heapArr[index], heapArr[largest]);
                index = largest;
            }
        }

        int getMax(){
            if(curSize == 0){
                cout << "Heap Underflow" << endl;
                return -1;
            }
            return heapArr[0];
        }

        void display(){
            if(curSize == 0){
                cout << "Heap Underflow" << endl;
                return;
            }
            cout << "heap Elements : ";
            for(int i = 0; i < curSize; i++){
                cout << heapArr[i] << " ";
            }
            cout << endl;
        }
};

int main(){

    int size = 10;
    // cin >> size;
    maxHeap h1(size);

    h1.insert(42);

    int arr[4] = {41, 65, 85, 72};
    h1.insert(arr, 4);
    h1.display();

    return 0;
}