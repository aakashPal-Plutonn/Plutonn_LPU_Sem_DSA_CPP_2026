// Hashing Implemantation:
    // Using Class
    // Using Devision method
        // H(key) : index = key mod m
    // Keys > 0 (Only for Positive keys)
    // Here we are handling collisons.
        // Using Open Hashing : Separate Channing


#include<stdio.h>
#include<iostream>
#include<vector>
#include<iomanip>
using namespace std;

class ListNode{
    public:
        int key;
        ListNode * next;
        ListNode(int key){
            this->key = key;
            next = nullptr;
        }
};

class Hash{
    ListNode ** hashTable;
    int hashSize;
    public:
        Hash(int size){
            hashSize = size;
            hashTable = new ListNode*[hashSize]();
        }

        void insert(int key){
            // calculate the hash value : index in hash table for key
            int index = key % hashSize;
            ListNode * newNode = new ListNode(key);
            newNode->next = hashTable[index];
            hashTable[index] = newNode;
        }

        void insert(const vector<int> & arr){
            for(int i = 0; i < arr.size(); i++){
                insert(arr[i]);
            }
        }

        bool find(int key){
            int index = key % hashSize;

            ListNode * curNode = hashTable[index];
            while(curNode != nullptr){
                if(curNode->key == key){
                    return true;
                } else {
                    curNode = curNode->next;
                }
            }
            return false;
        }

        void diplay(){
            cout << "Hash Table data : " << endl;
            for(int i = 0; i < hashSize; i++){
                cout << "At index " << i << " : " << hashTable[i] << endl;
            }
        }
};



int main(){
    vector<int> data = {42, 36, 41, 98, 57};

    Hash h1(10);
    h1.diplay();
    
    h1.insert(data);
    h1.diplay();

    return 0;
}