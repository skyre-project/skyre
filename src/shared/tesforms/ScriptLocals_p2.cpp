// ScriptLocals: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScriptLocals.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ScriptLocals.cpp.
#include "types/ScriptLocals.h"
#include "mem_tag_scope_fld_list_node.h"
#include "skd_ints.h"
struct MMObj {
    static void* operator new(size_t n) { return MMAlloc(n); }
};
struct Entry {
    long long key;
    int value;
};
struct Node : MMObj {
    Entry* item;
    Node* next;
    Node() : item(0), next(0) {}
    Node(Entry* i) : item(i), next(0) {}
};
struct Owner {
    char pad[0x10];
    Node* list;
};

// sub_140341b30  name: ScriptLocals::AddActionObject  // src: FO4_PDB (order: between 140341a90 and 140341cb0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 388, here 375)
// sub_140341b30 -- register `key` in a lazily-created simple list (dedup by entry key).
// this+0x10 -> list head node {entry*, next*}; entry = {key, int}.
void ScriptLocals::AddActionObject(s64 key /* src: GUESS (medium) */) {
    SKD_FN(140341b30);
    Owner* self = (Owner*)this;
    AutoMemContext scope(MC_VM_OBJECT);  // src: GUESS (low)
    Node* n = self->list;  // src: GUESS (medium)
    if (!n) {
        n = new Node();
        self->list = n;
        if (!n) goto append;
    }
    do {
        if (!n->item) break;
        if (n->item->key == key) return;
        n = n->next;
    } while (n);
append: {
    Entry* e = (Entry*)MMAlloc(0x10);  // src: GUESS (medium)
    e->key = key;
    e->value = 0;
    Node* head = self->list;  // src: GUESS (medium)
    if (head->item) {
        Node* nn = new Node(head->item);  // src: GUESS (low)
        nn->next = head->next;
        head->next = nn;
    }
    head->item = e;
}
}
