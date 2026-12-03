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
#define maxSize 10

int hashTbale[maxSize];

void insert(int key){
    // calculate the hash value : index in hash table for key
    
    
    // update this line with normalised index value
    int index = key % maxSize;



    if(hashTbale[index] == -1){
        hashTbale[index] = key;
    }
}

void insert(const vector<int> & arr){
    for(int i = 0; i < arr.size(); i++){
        insert(arr[i]);
    }
}

bool find(int key){
    int index = key % maxSize;
    if(hashTbale[index] == key){
        return true;
    }
    return false;
}

void display(){
    cout << "Hash Table data : " << endl;
    for(int i = 0; i < maxSize; i++){
        cout << "At index " << i << " : " << hashTbale[i] << endl;
    }
}


int main(){
    fill(hashTbale, hashTbale + maxSize, -1);
    
    vector<int> data = {42, 36, 41, 98, 57};
    
    insert(data);
    display();

    int key = -34;
    insert(key);
    display();

    key = 99;
    cout << "is key " << key << " present in hash table? : " << boolalpha << find(key);



    return 0;
}