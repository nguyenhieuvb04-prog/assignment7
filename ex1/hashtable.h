#ifndef HASHTABLE_H
#define HASHTABLE_H

#define TABLE_SIZE 100

typedef struct Node {
    char name[50];
    char phone[20];
    struct Node* next;
} Node;

void initTable();
unsigned int hash(char *str);
void insert(char *name, char *phone);
Node* search(char *name);
void delete(char *name);
void printTable();
void freeTable();

#endif