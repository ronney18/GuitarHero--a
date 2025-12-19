/* Name: Ronney Sanchez
 * Course: COMP2040 Computing 4
 * Date: December 5, 2018
 * Assignment: PS5a
 */

// Copyright 2018 Ronney Sanchez

#ifndef RINGBUFFER_INCLUDED
#define RINGBUFFER_INCLUDED
#include <stdint.h>
#include <iostream>
#include <vector>
#include <exception>
#include <stdexcept>

class RingBuffer{
 public:
        explicit RingBuffer(int capacity);
        ~RingBuffer();
        int size();
        bool isEmpty();
        bool isFull();
        void enqueue(int16_t x);
        int16_t dequeue();
        int16_t peek();

 private:
        int capacity;
        std::vector<int16_t> buffer;
        int front;
        int back;
        int numElements;
};
#endif
