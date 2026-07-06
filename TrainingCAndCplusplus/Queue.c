#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#define Queue_size 100


typedef struct Queue {
	int data[Queue_size];
	int head;
	int tail;
	int size;
}Queue;
void init_queue(Queue* q) {
	q->head = 0;
	q->tail = 0;
	q->size = 0;
};
bool is_full(Queue* q) {
	return q->size == Queue_size;
};
bool is_empty(Queue* q) {
	return q->size == 0;
};
void enqueue(Queue* e, int value) {
	if (is_full(e)) {
		printf("Queue is full\n");
		return;
	}
	e->data[e->tail] = value;
	e->tail = (e->tail + 1) % Queue_size;
	e->size++;
}
void dequeue(Queue* e, int* outvalue) {
	if (is_empty(e)) {
		printf("Queue is empty\n");
		return;
	}
	*outvalue = e->data[e->head];
	e->head = (e->head + 1) % Queue_size;
	e->size--;
};
void peek_value(Queue* e, int* outvalue) {
	if(is_empty
	(e)) {
		printf("Queue is empty\n");
		return;
	}
	*outvalue = e->data[e->head];
}
void peek_rear_value(Queue* e, int* outvalue) {
	if (is_empty(e)) {
		printf("Queue is empty\n");
		return;
	}
	int rear_index = (e->tail - 1 + Queue_size) % Queue_size;
	*outvalue = e->data[rear_index];
}
void clear_queue(Queue* e) {
	e->head = 0;
	e->tail = 0;
	e->size = 0;
}
void searche_queue(Queue* e, int value) {
	int index = e->tail; {
		for (int i = 0;i < e->size;i--) {
			if (e->data[index] == value) {
				printf("Value %d found at index %d\n", value, index);
			}
			index = (index - 1 + Queue_size) % Queue_size;
		}

	}

}

void main() {
	Queue q;
	init_queue(&q);
	enqueue(&q, 1);
	enqueue(&q, 2);
	enqueue(&q, 3);
	int value;
	dequeue(&q, &value);
	printf("Dequeued value: %d\n", value);
	peek_value(&q, &value);
	printf("Peeked value: %d\n", value);
	peek_rear_value(&q, &value);
	printf("Peeked rear value: %d\n", value);
	searche_queue(&q, 2);
	clear_queue(&q);
	if (is_empty(&q)) {
		printf("Queue is empty\n");
	}
}