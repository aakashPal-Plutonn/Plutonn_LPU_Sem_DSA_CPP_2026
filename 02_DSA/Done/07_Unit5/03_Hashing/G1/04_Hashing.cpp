// Hashing Implemantation:
    // Using Class
    // Using Mid square method
        // H(key) = key^2 and extract middle digits of key^2
    // Here we are not handling collisons.

#include<stdio.h>
#include<iostream>
#include<vector>
#include<math.h>
#include<iomanip>
using namespace std;

class Hash{
    int * hashTable;
    int hashSize;
    int indexDigits;

    int countDigit(int val){
        int count = 0;
        while(val != 0){
            count++;
            val = val / 10;
        }
        return count;
    }

    int hashValue(int key){
        int square = pow(key, 2);
        int sq_digits = countDigit(square);
        
        if(sq_digits < indexDigits){
            return square;
        }

        bool parity = true;
        if(sq_digits % 2  != indexDigits % 2){
            parity = false;
        }
        
        while(indexDigits != sq_digits){
            // removing the digit from last
            square = square / 10;
            sq_digits--;
            
            if(parity == false){
                parity = true;
                continue;
            }
            // removing the digit from beginning
            int divisor = 1;
            for(int i = 1; i < sq_digits; i++){
                divisor = divisor * 10;
            }
            square =  square % divisor;
            sq_digits--;
        }
        return square;
    }

    public:
        Hash(int size){
            hashSize = size;
            indexDigits = countDigit(size-1);
            hashTable = new int[hashSize];
            fill(hashTable, hashTable + hashSize, -1);
        }

        void insert(int key){
            // calculate the hash value : index in hash table for key
            int index = hashValue(key);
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
            int index = hashValue(key);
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

    int key = 42;
    cout << "is key " << key << " present in hash table? : " << boolalpha << h1.find(key);


    return 0;
}