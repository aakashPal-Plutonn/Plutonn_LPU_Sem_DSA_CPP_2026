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
            int index = key % hashSize;
            if(hashTable[index] == -1){
                hashTable[index] = key;
            } else{
                while(hashTable[index] != -1){
                    index = (index + 1) % hashSize;
                }
                hashTable[index] = key;
            }
            curSize++;
        }

        void insert(vector<int> &data){
            for(int i = 0; i < data.size(); i++){
                insert(data[i]);
            }
        }

        // updaye find func for Linear probbing
        bool find(int key){
            int index = key % hashSize;
            if(hashTable[index] == key){
                return true;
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