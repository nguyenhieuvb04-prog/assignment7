#include <stdio.h>
#include <string.h>

#define MAX 100

typedef struct {
    char name[50];
    int priority;
} Patient;

Patient heap[MAX];
int size = 0;

void swap(Patient *a, Patient *b) {
    Patient temp = *a;
    *a = *b;
    *b = temp;
}

void push(Patient p) {
    heap[size] = p;
    int i = size;
    size++;

    while (i > 0 && heap[(i-1)/2].priority < heap[i].priority) {
        swap(&heap[i], &heap[(i-1)/2]);
        i = (i-1)/2;
    }
}

Patient pop() {
    Patient top = heap[0];
    heap[0] = heap[size-1];
    size--;

    int i = 0;
    while (1) {
        int largest = i;
        int left = 2*i + 1;
        int right = 2*i + 2;

        if (left < size && heap[left].priority > heap[largest].priority)
            largest = left;
        if (right < size && heap[right].priority > heap[largest].priority)
            largest = right;

        if (largest == i) break;

        swap(&heap[i], &heap[largest]);
        i = largest;
    }

    return top;
}

Patient peek() {
    return heap[0];
}

int main() {
    push((Patient){"An", 3});
    push((Patient){"Binh", 5});
    push((Patient){"Cuong", 1});
    push((Patient){"Dung", 4});
    push((Patient){"Em", 2});

    printf("Top: %s\n", peek().name);

    printf("\nOrder:\n");
    while (size > 0) {
        Patient p = pop();
        printf("%s (%d)\n", p.name, p.priority);
    }

    return 0;
}