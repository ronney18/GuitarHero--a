/* Name: Ronney Sanchez
 * Course: COMP2040 Computing 4
 * Date: December 5, 2018
 * Assignment: PS5a
 */
// Copyright 2018 Ronney Sanchez

#include <iostream>
#include "RingBuffer.hpp"

int main(int argc, char* argv[]) {
    RingBuffer ringbuffer(5);
    std::cout << "Size: " << ringbuffer.size() << std::endl;
    std::cout << "Is Empty: " << ringbuffer.isEmpty() << std::endl;

    ringbuffer.enqueue(3);
    ringbuffer.enqueue(5);
    ringbuffer.enqueue(13);

    std::cout << "Size: " << ringbuffer.size() << std::endl;
    std::cout << "Is Full: " << ringbuffer.isFull() << std::endl;
    std::cout << "Is Empty: " << ringbuffer.isEmpty() << std::endl;

    ringbuffer.enqueue(25);
    ringbuffer.enqueue(11);

    std::cout << "Size: " << ringbuffer.size() << std::endl;
    std::cout << "Is Full: " << ringbuffer.isFull() << std::endl;

    std::cout << "Dequeue Value: " << ringbuffer.dequeue() << std::endl;
    std::cout << "Size: " << ringbuffer.size() << std::endl;

    std::cout << "Peek Value: " << ringbuffer.peek() << std::endl;
        std::cout << "Size: " << ringbuffer.size() << std::endl;
    std::cout << "Is Full: " << ringbuffer.isFull() << std::endl;

    return 0;
}
