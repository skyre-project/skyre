// named_simple_list_node.h -- BSSimpleList-style node {item, next} with retail's heap allocation shape
// (class-scope operator new through the MemoryManager + user ctor => spilled/null-checked new-expr),
// plus the inlined AddFront / name-ordered insert used by the registry collectors.
#pragma once
#include "slots.h"
#include "mem_tag_aligned_stl_free.h"

struct Heap { static void* operator new(size_t n) { return MMAlloc(n); } };
struct SNode : Heap {
    void*  item;
    SNode* next;
    SNode() : item(0), next(0) {}
    SNode(void* i) : item(i), next(0) {}
};

typedef const unsigned char* (*NameFn)(void*);
struct NamedItem { unsigned char _pad_0[0x20]; unsigned char named[0x8]; };   // 20  the base class with the name; src: SHAPE
static __forceinline const unsigned char* NameOf(void* item) {
    void* sub = ((NamedItem*)item)->named;
    return ((NameFn)(*(const TESFullNameSlots_vtbl**)sub)->GetFullName)(sub);
}

// BSSimpleList::AddFront: the current head item moves into a new second node, `item` becomes the head
static __forceinline void AddFront(SNode* head, void* item) {
    if (head->item) {
        SNode* n = new SNode(head->item);
        n->next = head->next;
        head->next = n;
    }
    head->item = item;
}

// insert `item` keeping the list ordered by NameOf() (byte-wise compare)
static __forceinline void InsertSorted(SNode* list, void* item) {
    bool done = false;
    SNode* prev = 0;
    SNode* cur = list;
    while (cur && !done) {
        void* ci = cur->item;
        if (ci == 0) {
            cur->item = item;
            done = true;
        } else {
            const unsigned char* n1 = NameOf(ci);       // current entry's name
            const unsigned char* n2 = NameOf(item);     // new entry's name
            long long off = n1 - n2;
            unsigned b1, b2;
            do {
                b1 = *n2;
                b2 = n2[off];
                if (b1 != b2) break;
                n2++;
            } while (b2 != 0);
            if ((int)(b1 - b2) < 1) {                   // new <= current: insert before it
                if (prev == 0) {
                    AddFront(list, item);
                } else {
                    SNode* n = new SNode(item);
                    prev->next = n;
                    n->next = cur;
                }
                done = true;
            } else {
                done = false;
                if (cur->next == 0) {                   // end of list: append
                    SNode* n = new SNode(item);
                    cur->next = n;
                    done = true;
                }
            }
        }
        prev = cur;
        cur = cur->next;
    }
}
