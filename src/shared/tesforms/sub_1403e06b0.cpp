// name: ClearIntrusiveList  // src: GUESS (confidence: medium) (walks singly-linked nodes via next at +8, optional deleter, frees with sized delete, nulls head; cal)
// sub_1403e06b0: cloned from sub_1401c9200 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403e06b0 -- clear an intrusive singly-linked list: `list[1]` is the first node (next link at node+8,
// 0x10-byte nodes).  Each node is unlinked (head advanced first) and destroyed with the optional deleter
// `del(node, arg)`; with no deleter the node is itself cleared by recursion (sub_1403e06b0(node,0,0)) and
// released with the sized operator delete (sub_1415a743c, 0x10).  Finally *list = 0.

namespace {
// Struct_1403e06b0_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 4 accesses, class not known)
struct Struct_1403e06b0_a0 {
    unsigned char _pad_0[0x8];
    unsigned long long head;  // 08  src: GUESS (medium)
};
}

// Opaque_1403e06b0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e06b0_arg;
extern "C" void operator_delete_sized(void* p /* src: GUESS (medium) */, unsigned long long bytes /* src: GUESS (medium) */);  // 1415a743c: sized operator delete

typedef void (*DelFn)(void* node /* src: GUESS (medium) */, void* arg /* src: GUESS (medium) */);
typedef unsigned long long u64;

extern "C" void sub_1403e06b0(u64* list /* src: GUESS (medium) */, DelFn del /* src: GUESS (medium) */, Opaque_1403e06b0_arg* arg /* src: GUESS (medium) */) throw(...);

namespace {
struct Node {
    u64 a;  // src: GUESS (low)
    u64 next;  // src: GUESS (high)
    ~Node() { sub_1403e06b0((u64*)this, 0, 0); }
    static void operator delete(void* p /* src: GUESS (medium) */) { operator_delete_sized(p, 0x10); }
};
}

extern "C" void sub_1403e06b0(u64* list /* src: GUESS (medium) */, DelFn del /* src: GUESS (medium) */, Opaque_1403e06b0_arg* arg /* src: GUESS (medium) */) throw(...) {
    u64 node = ((Struct_1403e06b0_a0*)list)->head;  // src: GUESS (medium)
    if (node != 0) {
        do {
            u64* link = (u64*)(node + 8);  // src: GUESS (high)
            node = *link;
            *link = 0;
            if (del != 0) {
                del((void*)((Struct_1403e06b0_a0*)list)->head, arg);
            } else {
                Node* n = (Node*)((Struct_1403e06b0_a0*)list)->head;  // src: GUESS (medium)
                if (n) {
                    n->~Node();
                    Node::operator delete(n);
                }
            }
            ((Struct_1403e06b0_a0*)list)->head = node;
        } while (node != 0);
        *list = 0;
    } else {
        *list = 0;
    }
}
