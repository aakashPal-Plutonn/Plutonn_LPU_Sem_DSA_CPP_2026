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
            fill(hashTable, hashTable + hashSize, -1);
        }
        void insert(int key){
            int index = key % hashSize;
            ListNode * newNode = new ListNode(key);
            newNode->next = hashTable[index];
            hashTable[index] = newNode;

        }

        void insert(vector<int> &data){
            for(int i = 0; i < data.size(); i++){
                insert(data[i]);
            }
        }

        bool find(int key){
            int index = key % hashSize;
            if(hashTable[index] == nullptr){
                return false;
            }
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

        void display(){
            cout << "hashTable data : " << endl;
            for(int i = 0; i < hashSize; i++){
                cout << "at index " << i << " value is :" << hashTable[i] << endl;
            }
        }

};

int main(){
    vector<int> data = {42, 36, 41, 98, 57};

    Hash h1(10);

    h1.insert(data);
    
    h1.insert(31);

    h1.display();

    int key = 99;
    cout << "is key " << key << " present in hashtable : " << boolalpha << h1.find(key) << endl;
    
    key = 42;
    cout << "is key " << key << " present in hashtable : " << boolalpha << h1.find(key) << endl;


    return 0;
}