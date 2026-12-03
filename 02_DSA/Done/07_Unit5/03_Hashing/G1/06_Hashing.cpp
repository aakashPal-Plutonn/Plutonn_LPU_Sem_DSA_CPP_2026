// Hashing Implemantation:
    // Using Class
    // Using Devision method
        // H(key) : index = key mod m
    // Keys > 0 (Only for Positive keys)
    // Here we are handling collisons.
        // Using Closed Hashing : Linear Probbing

#include<stdio.h>
#include<iostream>
#include<vector>
#include<iomanip>
using namespace std;

class Hash{
    int * hashTable;
    int hashSize;
    int curSize;
    public:
        Hash(int size){
            hashSize = size;
            curSize = 0;
            hashTable = new int[hashSize];
            fill(hashTable, hashTable + hashSize, -1);
        }

        void insert(int key){
            if(curSize == hashSize){
                return;
            }
            // calculate the hash value : index in hash table for key
            int index = key % hashSize;
            if(hashTable[index] == -1){
                hashTable[index] = key;
            } else {
                while(hashTable[index] != -1){
                    index = (index + 1) % hashSize;
                }
                hashTable[index] = key;
            }
            curSize++;
        }

        void insert(const vector<int> & arr){
            for(int i = 0; i < arr.size(); i++){
                insert(arr[i]);
            }
        }

        bool find(int key){
            int index = key % hashSize;
            for(int i = 0; i < hashSize; i++){
                if(hashTable[index] == -1){
                    return false;
                }
                if(hashTable[index] == key){
                    return true;
                }
                    index = (index + 1) % hashSize;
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