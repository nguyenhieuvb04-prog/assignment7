#include <stdio.h>
#include "hashtable.h"

int main() {
    initTable();

    insert("An", "111");
    insert("Binh", "222");
    insert("Cuong", "333");
    insert("Dung", "444");
    insert("Em", "555");
    insert("Giang", "666");
    insert("Hoa", "777");
    insert("Khanh", "888");

    printf("=== SEARCH ===\n");
    Node* res = search("An");
    if (res) printf("Found: %s\n", res->phone);
    else printf("Not found\n");

    res = search("XYZ");
    if (!res) printf("XYZ not found\n");

    printf("\n=== DELETE ===\n");
    delete("An");
    delete("Binh");

    printTable();

    freeTable();
    return 0;
}