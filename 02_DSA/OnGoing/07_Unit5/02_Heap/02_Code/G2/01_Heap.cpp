// construction of Heap using insert approch : using vectors

#include<stdio.h>
#include<iostream>
#include<vector>
using namespace std;

class maxHeap{
    vector<int> heapArray;
    public:
        maxHeap(){}
        maxHeap(int val){
            insert(val);
        }
        maxHeap(const vector<int> & arr){
            for(int i = 0; i < arr.size(); i++){
                insert(arr[i]);
            }
        }

        void insert(int val){
            heapArray.push_back(val);
            int index = heapArray.size() - 1;
            while(index > 0){
                int parent = (index - 1) / 2;
                if(heapArray[index] > heapArray[parent]){
                    swap(heapArray[index], heapArray[parent]);
                    index = parent;
                } else {
                    break;
                }
            }
        }

        void insert(vector<int> & arr){
            for(int i = 0; i < arr.size(); i++){
                insert(arr[i]);
            }
        }

        void remove(){
            if(heapArray.size() == 0){
                return;
            }
            int n = heapArray.size();
            
            int deletedElement = heapArray[0];
            heapArray[0] = heapArray[n-1];
            heapArray.pop_back();
            
            n = heapArray.size();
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
            for(int i = 0; i < heapArray.size(); i++){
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
    
    maxHeap heap(arr);
    heap.display();
    
    heap.remove();
    heap.display();

    heap.remove();
    heap.display();
    
    heap.remove();
    heap.display();

    return 0;
}