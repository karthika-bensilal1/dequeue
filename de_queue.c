#include <stdio.h>
#define MAX 3

int deque[MAX];
int front = -1, rear = -1;
void Frontins(int value) {
    if((front==0&&rear==MAX-1)||(front==rear+1))
    {
        printf("Over flow");
    }
    else if(front==-1)
    {
        front=0;
        rear=0;
    }
    else if(front==0)
    {
        front=MAX-1;
    }
    else{
        front=front-1;
    }
    deque[front]=value;
}
void Rearins(int value)
{
    if((front==0&&rear==MAX-1)||(front==rear+1))
     {
        printf("Over flow\n");
    }
    else if(front==-1)
    {
        front=0;
        rear=0;
    }
    else if(rear==MAX-1)
    {
        rear=0;
    }
    else{
        rear=rear+1;
    }
    deque[rear]=value;
}
void Frontdel()
{
      if (front == -1) {
        printf("Underflow\n");
        return;
    }
    printf("Deleted: %d\n", deque[front]);
    if (front == rear) {
        front = rear = -1;
    } else if (front == MAX - 1) {
        front = 0;
    } else {
        front++;
    }
}

// Function to delete from rear
void Reardel() {
    if (front == -1) {
        printf("Underflow\n");
        return;
    }
    printf("Deleted: %d\n", deque[rear]);
    if (front == rear) {
        front = rear = -1;
    } else if (rear == 0) {
        rear = MAX - 1;
    } else {
        rear--;
    }
}

// Function to display the deque
void display() {
    int i;
    if (front == -1) {
        printf("Deque is empty\n");
        return;
    }
    printf("Deque elements: ");
    i = front;
    while (i != rear) {
        printf("%d ", deque[i]);
        i = (i + 1) % MAX;
    }
    printf("%d\n", deque[rear]);
}

int main() {
    int choice, value;
    while (1) {
        printf("\n1. Insert Front\n2. Insert Rear\n3. Delete Front\n4. Delete Rear\n5. Display\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value to insert at front: ");
                scanf("%d", &value);
                Frontins(value);
                break;
            case 2:
                printf("Enter value to insert at rear: ");
                scanf("%d", &value);
                Rearins(value);
                break;
            case 3:
                Frontdel();
                break;
            case 4:
                Reardel();
                break;
            case 5:
                display();
                break;
            case 6:
            printf("Exiting...\n");
                return 0;
                break;
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}

