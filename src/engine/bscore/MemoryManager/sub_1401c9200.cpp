#include "types/Struct_1401cbaf0.h"
// name: ClearSinglyLinkedList  // src: GUESS (confidence: medium) (walks list[1] head via node+8 links, calls optional deleter or sized delete, then zeroes head)
// sub_1401c9200 -- clear an intrusive singly-linked list: `list[1]` is the first node (next link at node+8,
// 0x10-byte nodes).  Each node is unlinked (head advanced first) and destroyed with the optional deleter
// `del(node, arg)`; with no deleter the node is itself cleared by recursion (sub_1401c9200(node,0,0)) and
// released with the sized operator delete (sub_1415a743c, 0x10).  Finally *list = 0.

// Opaque_1401c9200_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c9200_arg;
extern "C" void operator_delete_sized(void* p /* src: GUESS (high) */, unsigned long long bytes /* src: GUESS (high) */);  // 1415a743c: sized operator delete

typedef void (*DelFn)(void* node, void* arg);
typedef unsigned long long u64;

extern "C" void sub_1401c9200(u64* list /* src: GUESS (high) */, DelFn del /* src: GUESS (high) */, Opaque_1401c9200_arg* arg /* src: GUESS (high) */) throw(...);

namespace {
struct Node {
    u64 a;
    u64 next;
    ~Node() { sub_1401c9200((u64*)this, 0, 0); }
    static void operator delete(void* p) { operator_delete_sized(p, 0x10); }
};
}

extern "C" void sub_1401c9200(u64* list /* src: GUESS (high) */, DelFn del /* src: GUESS (high) */, Opaque_1401c9200_arg* arg /* src: GUESS (high) */) throw(...) {
    u64 node = ((Struct_1401cbaf0*)list)->unk08;  // src: GUESS (medium)
    if (node != 0) {
        do {
            u64* link = (u64*)(node + 8);  // src: GUESS (medium)
            node = *link;
            *link = 0;
            if (del != 0) {
                del((void*)((Struct_1401cbaf0*)list)->unk08, arg);
            } else {
                Node* n = (Node*)((Struct_1401cbaf0*)list)->unk08;  // src: GUESS (medium)
                if (n) {
                    n->~Node();
                    Node::operator delete(n);
                }
            }
            ((Struct_1401cbaf0*)list)->unk08 = node;
        } while (node != 0);
        *list = 0;
    } else {
        *list = 0;
    }
}
