// name: BSSimpleList_Clear  // src: GUESS (confidence: medium) (walks list[1] head, unlinks and deletes each node via optional deleter, then zeroes list[0])
// sub_1401902c0: cloned from sub_1401c9200 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1401902c0 -- clear an intrusive singly-linked list: `list[1]` is the first node (next link at node+8,
// 0x10-byte nodes).  Each node is unlinked (head advanced first) and destroyed with the optional deleter
// `del(node, arg)`; with no deleter the node is itself cleared by recursion (sub_1401902c0(node,0,0)) and
// released with the sized operator delete (sub_1415a743c, 0x10).  Finally *list = 0.

// Opaque_1401902c0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401902c0_arg;
extern "C" void operator_delete_sized(void* p /* src: GUESS (medium) */, unsigned long long bytes /* src: GUESS (medium) */);  // 1415a743c: sized operator delete

typedef void (*DelFn)(void* node /* src: GUESS (medium) */, void* arg /* src: GUESS (low) */);
typedef unsigned long long u64;

extern "C" void sub_1401902c0(u64* list /* src: GUESS (high) */, DelFn del /* src: GUESS (medium) */, Opaque_1401902c0_arg* arg /* src: GUESS (low) */);

namespace {
struct Node {
    u64 a;  // src: GUESS (low)
    u64 next;  // src: GUESS (medium)
    ~Node() { sub_1401902c0((u64*)this, 0, 0); }
    static void operator delete(void* p) { operator_delete_sized(p, 0x10); }
};
}

extern "C" void sub_1401902c0(u64* list /* src: GUESS (high) */, DelFn del /* src: GUESS (medium) */, Opaque_1401902c0_arg* arg /* src: GUESS (low) */) {
    u64 node = list[1];  // src: GUESS (high)
    if (node != 0) {
        do {
            u64* link = (u64*)(node + 8);  // src: GUESS (medium)
            node = *link;
            *link = 0;
            if (del != 0) {
                del((void*)list[1], arg);
            } else {
                Node* n = (Node*)list[1];  // src: GUESS (medium)
                if (n) {
                    n->~Node();
                    Node::operator delete(n);
                }
            }
            list[1] = node;
        } while (node != 0);
        *list = 0;
    } else {
        *list = 0;
    }
}
