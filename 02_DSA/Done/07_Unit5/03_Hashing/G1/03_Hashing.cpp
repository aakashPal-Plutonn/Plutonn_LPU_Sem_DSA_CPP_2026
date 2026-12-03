// Hashing Implemantation:
    // Using Class
    // Using Devision method
        // H(key) : index = key mod m
    // Here we are not handling collisons.
    // Keys > 0 (Only for Positive keys)

#include<stdio.h>
#include<iostream>
#include<vector>
#include<iomanip>
using namespace std;

class Hash{
    int * hashTable;
    int hashSize;
    public:
        Hash(int size){
            hashSize = size;
            hashTable = new int[hashSize];
            fill(hashTable, hashTable + hashSize, -1);
        }

        void insert(int key){
            // calculate the hash value : index in hash table for key
            int index = key % hashSize;
            if(hashTable[index] == -1){
                hashTable[index] = key;
            }
        }

        void insert(const vector<int> & arr){
            for(int i = 0; i < arr.size(); i++){
                insert(arr[i]);
            }
        }

        bool find(int key){
            int index = key % hashSize;
            if(hashTable[index] == key){
                return true;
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