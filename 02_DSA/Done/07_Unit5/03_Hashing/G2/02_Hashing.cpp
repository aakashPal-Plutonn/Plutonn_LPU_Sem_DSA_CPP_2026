// Hashing Implemantation:
    // Hash table as Global Array
    // Using Devision method
        // H(key) : index = key mod m
    // Here we are not handling collisons.
    // Keys can be nagative : But can not be -1 (as -1 indicating empty positions)

#include<stdio.h>
#include<iostream>
#include<vector>
#include<iomanip>
using namespace std;
#define hashSize 10
int hashTable[hashSize];

void insert(int key){
    // update this line for negative values
    int index = key % hashSize;

    if(hashTable[index] == -1){
        hashTable[index] = key;
    }
}

void insert(vector<int> &data){
    for(int i = 0; i < data.size(); i++){
        insert(data[i]);
    }
}

bool find(int key){
    // update this line for negative values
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

int main(){
    fill(hashTable, hashTable + hashSize, -1);

    vector<int> data = {42, 36, 41, 98, 57};
    
    insert(data);
    insert(88);
    display();

    int key = 99;
    cout << "is key " << key << " present in hashtable : " << boolalpha << find(key) << endl;
    
    key = 42;
    cout << "is key " << key << " present in hashtable : " << boolalpha << find(key) << endl;


    return 0;
}