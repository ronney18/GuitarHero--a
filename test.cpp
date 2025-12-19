// Name: Ronney Sanchez
// Course: COMP2040 Computing 4
// Date: December 5, 2018
// Assignment: PS5a

// Copyright 2015 fredm@cs.uml.edu for 91.204 Computing IV
// Wed Mar 25 06:32:17 2015

#define BOOST_TEST_DYN_LINK
#define BOOST_TEST_MODULE Main
#include <boost/test/included/unit_test.hpp>

#include <stdint.h>
#include <iostream>
#include <string>
#include <exception>
#include <stdexcept>

#include "RingBuffer.hpp"

BOOST_AUTO_TEST_SUITE(Main)
BOOST_AUTO_TEST_CASE(RBcontructor) {
    // normal constructor
    BOOST_REQUIRE_NO_THROW(RingBuffer(100));

    // this should fail
    BOOST_REQUIRE_THROW(RingBuffer(0), std::exception);
    BOOST_REQUIRE_THROW(RingBuffer(0), std::invalid_argument);
}

BOOST_AUTO_TEST_CASE(RBenque_dequeue) {
    RingBuffer ringbuffer(100);

    ringbuffer.enqueue(2);
    ringbuffer.enqueue(1);
    ringbuffer.enqueue(0);
    BOOST_REQUIRE(ringbuffer.dequeue() == 2);
    BOOST_REQUIRE(ringbuffer.dequeue() == 1);
    BOOST_REQUIRE(ringbuffer.dequeue() == 0);

    BOOST_REQUIRE_THROW(ringbuffer.dequeue(), std::runtime_error);
}

BOOST_AUTO_TEST_CASE(RingBuffer_peek) {
    RingBuffer ringbuffer(100);

    ringbuffer.enqueue(5);
        ringbuffer.enqueue(9);
        ringbuffer.enqueue(12);
    ringbuffer.enqueue(7);

        BOOST_REQUIRE(ringbuffer.peek() == 5);
        BOOST_REQUIRE(ringbuffer.dequeue() == 5);
    BOOST_REQUIRE(ringbuffer.peek() == 9);
        BOOST_REQUIRE(ringbuffer.dequeue() == 9);
    BOOST_REQUIRE(ringbuffer.peek() == 12);
    BOOST_REQUIRE(ringbuffer.dequeue() == 12);
    BOOST_REQUIRE(ringbuffer.peek() == 7);
    BOOST_REQUIRE(ringbuffer.dequeue() == 7);

        BOOST_REQUIRE_THROW(ringbuffer.peek(), std::runtime_error);
}

BOOST_AUTO_TEST_CASE(RingBuffer_enqueue) {
        RingBuffer ringbuffer(5);

    BOOST_REQUIRE(ringbuffer.isFull() == 0);
    BOOST_REQUIRE(ringbuffer.isEmpty() == 1);

        ringbuffer.enqueue(1);
        ringbuffer.enqueue(4);
        ringbuffer.enqueue(7);
        ringbuffer.enqueue(13);
    ringbuffer.enqueue(32);

    BOOST_REQUIRE(ringbuffer.size() == 5);
    BOOST_REQUIRE(ringbuffer.isFull() == 1);

        BOOST_REQUIRE_THROW(ringbuffer.enqueue(67), std::runtime_error);
}

BOOST_AUTO_TEST_CASE(RingBuffer_size) {
        RingBuffer ringbuffer(100);

    BOOST_REQUIRE(ringbuffer.size() == 0);

        ringbuffer.enqueue(24);
        ringbuffer.enqueue(37);

    BOOST_REQUIRE(ringbuffer.size() == 2);

        ringbuffer.enqueue(11);
        ringbuffer.enqueue(19);

        BOOST_REQUIRE(ringbuffer.size() == 4);
        BOOST_REQUIRE(ringbuffer.peek() == 24);
        BOOST_REQUIRE(ringbuffer.dequeue() == 24);
        BOOST_REQUIRE(ringbuffer.size() == 3);
        BOOST_REQUIRE(ringbuffer.peek() == 37);
        BOOST_REQUIRE(ringbuffer.dequeue() == 37);
        BOOST_REQUIRE(ringbuffer.size() == 2);
        BOOST_REQUIRE(ringbuffer.peek() == 11);
        BOOST_REQUIRE(ringbuffer.dequeue() == 11);
        BOOST_REQUIRE(ringbuffer.size() == 1);
        BOOST_REQUIRE(ringbuffer.peek() == 19);
        BOOST_REQUIRE(ringbuffer.dequeue() == 19);
        BOOST_REQUIRE(ringbuffer.size() == 0);

        BOOST_REQUIRE_THROW(ringbuffer.peek(), std::runtime_error);
}

BOOST_AUTO_TEST_CASE(RingBuffer_isFull_isEmpty) {
        RingBuffer ringbuffer(3);

    BOOST_REQUIRE(ringbuffer.isEmpty() == 1);
    BOOST_REQUIRE(ringbuffer.isFull() == 0);

    ringbuffer.enqueue(1);
        ringbuffer.enqueue(4);
        ringbuffer.enqueue(7);

    BOOST_REQUIRE(ringbuffer.isEmpty() == 0);
        BOOST_REQUIRE(ringbuffer.isFull() == 1);
}

BOOST_AUTO_TEST_SUITE_END()
