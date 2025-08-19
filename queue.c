#include <stdio.h>
#define MAX 100

int queue[MAX], front = 0, rear = -1;

void enqueue(int x) {
    if (rear == MAX - 1) {
        printf("Queue full\n");
        return;
    }
    queue[++rear] = x;
}

void dequeue() {
    if (front > rear) {
        printf("Queue empty\n");
        return;
    }
    printf("Dequeued: %d\n", queue[front++]);
}

void display() {
    if (front > rear) {
        printf("Queue empty\n");
        return;
    }
    for (int i = front; i <= rear; i++)
        printf("%d ", queue[i]);
    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();
    dequeue();
    display();
    return 0;
}
