#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

typedef struct Node {
	int data;
	struct Node* next;
}Node;

Node* create_node(int data) {
	Node* new_node = (Node*)malloc(sizeof(Node));
	new_node->data = data;
	new_node->next = NULL;
	return new_node;
};

void insert_head(Node** head, int data) {
	Node* new_node = create_node;
	if (new_node == NULL) {
		printf("Memory allocation failed\n");
		return;
	}
	new_node->next = *head;
	*head = new_node;
};
void insert_tail(Node** head, int data) {
	Node* new_node = create_node(data);
	if (new_node == NULL) {
		printf("Memory allocation failed\n");
		return;
	}
	if (head == NULL) {
		*head = new_node;
		return;
	}
	Node* current = *head;
	while (current != NULL) {
		current = current->next;
	}
	current = new_node;
};

void delete_a_specific_node(Node** head, int data) {
	Node* current = *head;
	Node* temp = NULL;
	if (current != NULL && current->data == data) {
		//temp->data = current->data;
		*head = current->next;
		free(current);
		return;
	};
	if (current != NULL && current->data != data) {
		temp = current;
		current = current->next;
	}
	temp->next = current->next;
	free(current);
	return;
}
void reverse_list(Node**head){
	Node* current = *head;
	Node* prev = NULL;
	Node* next = NULL;
	while (current != NULL) {
		next = current->next;
		current->next = prev;
		prev = current;
		current = next;
	}
	*head = prev;
}
void detect_cycle(Node**head){
	Node* slow = *head;
	Node* fast = *head;
	while (fast->next!=NULL){
		fast = fast->next->next;
		slow = slow->next;
	}
	if (fast == slow) {
		printf("Cycle detected\n");
	}
	else {
		printf("No cycle detected\n");
	}
}

void find_middle(Node** head) {
	Node* slow = *head;
	Node* fast = *head;
	while (fast != NULL && fast->next != NULL) {
		slow = slow->next;
		fast = fast->next->next;
	}
	printf("Middle node data: %d\n", slow->data);
};

Node* merge_sorted(Node* a, Node*b) {
	Node* new_node = create_node;
	if (a->data < b->data) {
		new_node->data = a->data;
		a = a->next;
	}
	else {
		new_node->data = b->data;
		b = b->next;
	}
	new_node = new_node->next;
	while (a != NULL) {
		new_node->data = a->data;
	}
	while (b != NULL) {
		new_node->data = b->data;
	};
}


void insert_sorted(Node** head, int data) {
	Node* new_node = create_node(data);
	if (*head == NULL || (*head)->data >= new_node->data) {
		new_node->next = *head;
		*head = new_node;
		return;
	}
	Node* current = *head;
	while (current != NULL && current->data < new_node->data) {
		current = current->next;
	}
	new_node->next = current->next;
	current->next = new_node;

}

Node* get_the_nth_node(Node** head, int n) {
	Node* current = *head;
	while (current != NULL && n > 0) {
		current = current->next;
		n--;
	}
	return current;
}

void remove_duplicates(Node**head){
	Node* current = *head;
	Node* runner, * dup;
	while (current != NULL && current->next != NULL) {
		runner = current;
		while (runner->next != NULL) {
			if (current->data == runner->next->data) {
				dup = runner->next;
				runner->next = runner->next->next;
				free(dup);
			}
			else {
				runner = runner->next;
			}
		}
		current = current->next;
	}
}

int get_size(Node** head) {
	Node* current = *head;
	int n=0;
	while (current != NULL) {
		current = current->next;
		n++;
	};
	return n;
}
void clear_list(Node** head) {
	Node* current = *head;
	Node* temp;
	while (current != NULL) {
		temp = current;
		current = current->next;
		free(temp);
	}
	*head = NULL;
}
void main() {
	Node* head = NULL;
	insert_head(&head, 1);
	insert_head(&head, 2);
	insert_head(&head, 3);
	insert_tail(&head, 4);
	insert_tail(&head, 5);
	insert_tail(&head, 6);
	remove_duplicates(&head);
	find_middle(&head);
	reverse_list(&head);
	detect_cycle(&head);
	clear_list(&head);
}