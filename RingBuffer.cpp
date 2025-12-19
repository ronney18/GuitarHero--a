/* Name: Ronney Sanchez
 * Course: COMP2040 Computing 4
 * Date: December 5, 2018
 * Assignment: PS5a
 */
// Copyright 2018 Ronney Sanchez
#include "RingBuffer.hpp"

RingBuffer::RingBuffer(int capacity) {
    if (capacity < 1) {
        throw std::invalid_argument("ERROR: The capacity must be at least 1!");
    }
    this->capacity = capacity;
    front = 0;
    back = 0;
    numElements = 0;
}

RingBuffer::~RingBuffer() {}

int RingBuffer::size() {
    return buffer.size();
}

bool RingBuffer::isEmpty() {
    return (RingBuffer::size() == 0);
}

bool RingBuffer::isFull() {
    return (RingBuffer::size() == capacity);
}

void RingBuffer::enqueue(int16_t x) {
    if (RingBuffer::isFull()) {
        throw std::runtime_error("ERROR: The ring buffer is full!");
    }
    buffer.push_back(x);
    back = (back + 1) % capacity;
    numElements++;
}

int16_t RingBuffer::dequeue() {
    if (RingBuffer::isEmpty()) {
        throw std::runtime_error("ERROR: The ring buffer is empty!");
    }
    int16_t target = buffer.at(0);

    buffer.erase(buffer.begin());
    front = (front + 1) % capacity;
    numElements--;
    return target;
}

int16_t RingBuffer::peek() {
    if (RingBuffer::isEmpty()) {
        throw std::runtime_error("ERROR: The ring buffer is empty!");
    }
    return buffer.at(0);
}
