// name: ClearIntrusiveList  // src: GUESS (confidence: medium) (walks list[1] chain via node+8 links, applies optional deleter, zeroes head count)
// sub_140216790: cloned from sub_1401c9200 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140216790 -- clear an intrusive singly-linked list: `list[1]` is the first node (next link at node+8,
// 0x10-byte nodes).  Each node is unlinked (head advanced first) and destroyed with the optional deleter
// `del(node, arg)`; with no deleter the node is itself cleared by recursion (sub_140216790(node,0,0)) and
// released with the sized operator delete (sub_1415a743c, 0x10).  Finally *list = 0.

// Opaque_140216790_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140216790_arg;
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c: sized operator delete

typedef void (*DelFn)(void* node, void* arg);
typedef unsigned long long u64;

extern "C" void sub_140216790(u64* list /* src: GUESS (medium) */, DelFn del /* src: GUESS (medium) */, Opaque_140216790_arg* arg /* src: GUESS (low) */);

namespace {
struct Node {
    u64 a;
    u64 next;
    ~Node() { sub_140216790((u64*)this, 0, 0); }
    static void operator delete(void* p) { operator_delete_sized(p, 0x10); }
};
}

extern "C" void sub_140216790(u64* list /* src: GUESS (medium) */, DelFn del /* src: GUESS (medium) */, Opaque_140216790_arg* arg /* src: GUESS (low) */) {
    u64 node = list[1];  // src: GUESS (medium)
    if (node != 0) {
        do {
            u64* link = (u64*)(node + 8);  // src: GUESS (high) next link at node+8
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
