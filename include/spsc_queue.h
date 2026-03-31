#include<bits/stdc++.h>
using namespace std;

template <typename T>

class SPSCQueue{
    public: 
        explicit SPSCQueue(size_t capacity)
        :buffer(capacity), head(0), tail(0), capacity(capacity);
        bool push(const T& item){ // producer
            
            if((tail+1)%capacity==head){
                return false; // full
            }
            buffer[tail] = item;
            tail = (tail+1)%capacity;
            return true;
        } 

        bool pop(T& item) {// consumer
            
            if(head==tail) return false;
            item = buffer[head];
            head = (head+1)%capacity;
            return true;

        }

    private: 
        vector<T> buffer;
        size_t head;
        size_t tail;
        size_t capacity;
}