// name: ClearIntrusiveList  // src: GUESS (confidence: medium) (walks list[1] head chain, optional deleter per node, zeroes *list count; generic helper called from )
// sub_140317d70: cloned from sub_1401c9200 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140317d70 -- clear an intrusive singly-linked list: `list[1]` is the first node (next link at node+8,
// 0x10-byte nodes).  Each node is unlinked (head advanced first) and destroyed with the optional deleter
// `del(node, arg)`; with no deleter the node is itself cleared by recursion (sub_140317d70(node,0,0)) and
// released with the sized operator delete (sub_1415a743c, 0x10).  Finally *list = 0.

namespace {
// Struct_BGSCameraPath_shots_next: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 4 accesses, class not known)
struct Struct_BGSCameraPath_shots_next {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

// Opaque_140317d70_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140317d70_arg;
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c: sized operator delete

typedef void (*DelFn)(void* node, void* arg);
typedef unsigned long long u64;

extern "C" void sub_140317d70(u64* list, DelFn del, Opaque_140317d70_arg* arg) throw(...);

namespace {
struct Node {
    u64 a;
    u64 next;
    ~Node() { sub_140317d70((u64*)this, 0, 0); }
    static void operator delete(void* p) { operator_delete_sized(p, 0x10); }
};
}

extern "C" void sub_140317d70(u64* list /* src: GUESS (high) */, DelFn del /* src: GUESS (medium) */, Opaque_140317d70_arg* arg /* src: GUESS (medium) */) throw(...) {
    u64 node = ((Struct_BGSCameraPath_shots_next*)list)->unk08;  // src: GUESS (high) first node of the list
    if (node != 0) {
        do {
            u64* link = (u64*)(node + 8);  // src: GUESS (high) next-link of current node
            node = *link;
            *link = 0;
            if (del != 0) {
                del((void*)((Struct_BGSCameraPath_shots_next*)list)->unk08, arg);
            } else {
                Node* n = (Node*)((Struct_BGSCameraPath_shots_next*)list)->unk08;  // src: GUESS (medium) node being destroyed
                if (n) {
                    n->~Node();
                    Node::operator delete(n);
                }
            }
            ((Struct_BGSCameraPath_shots_next*)list)->unk08 = node;
        } while (node != 0);
        *list = 0;
    } else {
        *list = 0;
    }
}
