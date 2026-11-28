// Max Heap Creation using vectors with class
// insertion-based heap construction approach : O(n * log n)

#include<stdio.h>
#include<iostream>
#include<vector>
using namespace std;

class maxHeap{
    vector<int> heapArr;
    public:
        // when user create maxheap object without passing any value
        maxHeap(){}
        
        // when user create maxheap object and insert a single element in it at the time of creation
        maxHeap(int val){
            insert(val);
        }
        
        // when user create maxheap object and insert an array in it at the time of creation
        maxHeap(const vector<int>& arr){        
            int n = arr.size();
            for(int i = 0; i < n; i++){
                insert(arr[i]);
            }
        }

        void insert(int val){
            heapArr.push_back(val);
            int index = heapArr.size() - 1;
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

        void insert(const vector<int> & arr){
            int n = arr.size();
            for(int i = 0; i < n; i++){
                insert(arr[i]);
            }
        }

        void remove(){
            if(heapArr.size() == 0){
                cout << "heap is empty" << endl;
                return;
            }

            int deletedElement = heapArr[0];
            
            heapArr[0] = heapArr[heapArr.size() - 1];
            heapArr.pop_back();
            
            int index = 0;
            int size = heapArr.size();
            
            while(true){
                int left = 2 * index + 1;
                int right = 2 * index + 2;
                int largest = index;
                
                if(left < size && heapArr[left] > heapArr[largest]){
                    largest = left;
                }

                if(right < size && heapArr[right] > heapArr[largest]){
                    largest = right;
                }
                if(largest == index){
                    break;
                }
                swap(heapArr[index], heapArr[largest]);
                index = largest;
            }
            cout << "deleted Element : " << deletedElement << endl;
        }
        
        void display(){
            if(heapArr.size() == 0){
                cout << "Heap is Empty" << endl;
                return;
            }
            cout << "heap Element : ";
            for(int i = 0; i < heapArr.size(); i++){
                cout << heapArr[i] << " ";
            }
            cout << endl;
        }
};


int main(){
    vector<int> arr = {12, 9, 15, 3, 2, 45, 36};

    maxHeap * heap = new maxHeap(arr);
    heap->display();

    heap->insert(32);

    heap->display();
    
    heap->remove();
    heap->remove();
    
    heap->display();
    return 0;
}