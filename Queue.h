#include <iostream>
#ifndef QUEUE_H
#define QUEUE_H

class Node{
    public:
    Node *lchild;
    Node *rchild;
    int data;
};

class Queue{
    private:
    int front;
    int rear;
    int size;
    Node **Q;
    public:
    Queue(){
        front = rear = -1;
        size = 10;
        Q = new Node*[size];

    }
    Queue(int size){
        front = rear = -1;
        this->size = size;
        Q = new Node*[this->size];
    }
    void enqueue(Node *x);
    Node* dequeue();
    int isEmpty(){
        return front == rear;
    }
    void display();
    ~Queue(){
        delete [] Q;
    }
};
void Queue::enqueue(Node *x){
    if(rear == size - 1){
        std::cout << "Queue is full" << std::endl;
    }
    else{
        rear++;
        Q[rear] = x;
    }
}
Node* Queue::dequeue(){
    Node *x = nullptr;
    if(front == rear){
        std::cout << "Queue is empty" << std::endl;
    }
    else{
        front++;
        x = Q[front];
    }
    return x;
}
void Queue::display(){
    for(int i = front + 1; i <= rear; i++){
        std::cout << Q[i] << " ";
    }
    std::cout << std::endl;
}

#endif