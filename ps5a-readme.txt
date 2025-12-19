/**********************************************************************
 *  readme.txt template                                                   
 *  Guitar Hero: RingBuffer implementation with unit tests and exceptions
 **********************************************************************/

Name: Ronney Sanchez



Hours to complete assignment: 2 hours

/**********************************************************************
 *  Briefly discuss the assignment itself and what you accomplished.
 **********************************************************************/
The assignment briefly creates a Ring Buffer and tests each functions to ensure
that the Ring Buffer functions correctly. The assignment also uses the BOOST
library to test multiple cases of the Ring Buffer.

I tested each of my functions for the Ring Buffer and it works properly. There
were two ways of how I tested my functions. I tested it in main and also in
the BOOST library. For my Ring Buffer I used a vector to store my values because
vectors give me the flexibility to enqueue and dequeue values very easily with
the push_back and erase function.

  /**********************************************************************
 *  Discuss one or more key algorithms, data structures, or 
 *  OO designs that were central to the assignment.
 **********************************************************************/

One key algorithm that was central to this assignment is that it was very
similar to the Linear Feedback Shift Register assignment back in PS2. It 
looks like that this assignment uses the same stucture like Linear Feedback 
Shift Register assignment but instead of implementing on an image, we are doing
the RB implementation based on sound waves.

/**********************************************************************
 *  Briefly explain the workings of the features you implemented.
 *  Include code excerpts.
 **********************************************************************/

I implemented the enqueue function which just push_back new values to the
back of the vector. I used dequeue to pop off values from the front. I also
used a peek to get the value from the front of the vector.

I also implemented the size() function to determine the size of the buffer.
I also used exception handling to throw an exception to the user if they
attempt to dequeue or peek an empty buffer or pushing more values to a full 
buffer.

/**********************************************************************
 *  Did you complete the whole assignment?
 *  Successfully or not? 
 *  Indicate which parts you think are working, and describe
 *    how you know that they're working.
 **********************************************************************/
I believe I complete the whole assignment successfully. I tested my Ring Buffer
both ways, in main and using the BOOST library. My enqueue and dequeue works
really well by simply pushing new values to the back of the vector and poping
values from the front.

Also my size function works by returning the size of the vector.
My isFull and isEmpty function works very well especially with my
exception handling.


/**********************************************************************
 *  Does your RingBuffer implementation pass the unit tests?
 *  Indicate yes or no, and explain how you know that it does or does not.
 **********************************************************************/
Yes, my implementation passes the unit test because I used up to 5 cases
testing each of my function along with my exception handling.
I used 5 cases to test for my enqueue, dequeue, peek, size, isFull, and isEmpty
function.

Just to make sure that my exception handling works, I tried to go out of bounds
with an enqueue on a full buffer and a dequeue on an empty buffer so that my
exception handling catches that and it did. I used a run_time error exception
handler to manage that.

/**********************************************************************
 *  Explain the time and space performance of your RB implementation
**********************************************************************/
My performance of my RB implementation was kind of simple. I did not spent
so long in getting the assignment done. I figured out that it was including
a new library, implementing my Ring Buffer class, and simply testing each
function with the unit test.
 
My unit test takes so long to copile because the BOOST library makes its own
main function for each test cases and it takes some usual time to make a main
function and implement the code for each test cases.

/**********************************************************************
 *  List whatever help (if any) you received from lab TAs,
 *  classmates, or anyone else.
 **********************************************************************/
 I only received help from Patrick Fuller to implement my Ring Buffer.
He convinced me to use a vector instead of an array to give me more flexibility
with the Ring Buffer implementation.

I only received help with implementing the functions but I did the unit testing
by myself.


/**********************************************************************
 *  Describe any serious problems you encountered.                    
 **********************************************************************/
One problem that I encounter was that at some point during my unit testing,
my isFull() function was returning 0 always even if the buffer was full. That
was because I did not passed the capacity in the constructor argument to a
member variable. I went back to fix that and my isFull() function started to
work properly. Now it throws the error that the buffer is full even if it
is a vector because I handled the vector from increasing its size beyond the 
capacity.


/**********************************************************************
 *  List any other comments here.                                     
 **********************************************************************/
This assignment overall was very simple since it is just doing unit testing.
