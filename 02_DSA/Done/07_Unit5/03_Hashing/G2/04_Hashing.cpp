// Hashing Implemantation:
    // Using Class
    // Using Mid square method
        // H(key) = key^2 and extract middle digits of key^2
    // Here we are not handling collisons.


#include<stdio.h>
#include<iostream>
#include<vector>
#include<iomanip>
#include<math.h>
using namespace std;

class Hash{
    int * hashTable;
    int hashSize;
    int indexDigits;

    int countDigits(int val){
        int count = 0;
        while(val != 0){
            count++;
            val = val / 10;
        }
        return count;
    }

    int hashValue(int key){
        int square = pow(key, 2);
        int sq_digits = countDigits(square);

        if(sq_digits <= indexDigits){
            return square;
        }

        bool parity = true;
        if(indexDigits % 2 != sq_digits % 2){
            parity = false;
        }

        while(indexDigits != sq_digits){
            square = square / 10;
            sq_digits--;
            
            if(parity == false){
                parity = true;
                continue;
            }

            int divisor = 1;
            for(int i = 1; i < sq_digits; i++){
                divisor = divisor * 10;
            }

            square = square % divisor;
            sq_digits--;
        }
        return square;
    }

    public:
        Hash(int size){
            hashSize = size; // 1000
            indexDigits = countDigits(size-1);
            hashTable = new int[hashSize];
            fill(hashTable, hashTable + hashSize, -1);
        }
        void insert(int key){
            
            int index = hashValue(key);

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
            int index = hashValue(key);
            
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