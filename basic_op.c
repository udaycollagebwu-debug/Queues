#include <stdio.h>
#define max 5
int queue[max];
int front = -1, rear = -1;

void Enqueue(int n)
{
    if (rear == max - 1)
    {
        printf("Queue Overflow! Cannot insert %d\n", n);
        return;
    }
    if (front == -1)
        front = 0;
    queue[++rear] = n;
    printf("Enqueued: %d\n", n);
}

void Dequeue()
{
    if (front == -1 || front > rear)
    {
        printf("Queue is Empty.\n");
        return;
    }
    printf("Dequeued: %d\n", queue[front]);
    front++;

    if (front > rear)
        front = rear = -1;
}
void display()
{
    if (front == -1 || front > rear)
    {
        printf("Queue is Empty.\n");
        return;
    }
    printf("Queue (front -> rear): ");
    for (int i = front; i <= rear; i++)
        printf("%d\t", queue[i]);
    printf("\n");
}
int main()
{
    Enqueue(10);
    Enqueue(20);
    Enqueue(30);
    Enqueue(40);
    Enqueue(50);
    Enqueue(60);
    printf("\n");
    printf("The queue is :");
    display();
    printf("\n");
    Dequeue();
    Dequeue();
    printf("The Queue is :");
    display();
    Dequeue();
    Dequeue();
    Dequeue();
    Dequeue();
    return 0;
}