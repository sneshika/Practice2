#include <gtest/gtest.h>
class Queue {
public:
void push (int value);
int pop();
};
class Heap {
public:
void push (int value);
int pop();
};
class BinarySearchTree{
public:
void push (int value);
void pop(int value);
bool search (int value);
};

TEST(QueueTest,PopReturnsValuesInInsertionOrder){
    Queue queue;
    queue.push(10);
    queue.push(20);
    queue.push(30);
    EXPECT_EQ(10, queue.pop());
    EXPECT_EQ(20, queue.pop());
    EXPECT_EQ(30, queue.pop());
}

TEST(HeapTest, PopReturnsLargestValueFirst){
    Heap heap;
    heap.push(10);
    heap.push(20);
    heap.push(30);
    EXPECT_EQ(30,heap.pop());
    EXPECT_EQ(20,heap.pop());
    EXPECT_EQ(10,heap.pop());
}

TEST(BinarySearchTreeTest,SearchReturnsFalseForMissingValue){
    BinarySearchTree tree;
    tree.push(20);
    EXPECT_EQ(false, tree.search(30));
}

TEST(BinarySearchTreeTest, PopRemovesValue){
    BinarySearchTree tree; 
    tree.push(10);
    EXPECT_EQ(true, tree.search(10));
    tree.pop(10);
    EXPECT_EQ(false, tree.search(10));
}