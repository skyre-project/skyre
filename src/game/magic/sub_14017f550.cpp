// name: ClearSinglyLinkedList  // src: GUESS (confidence: medium) (walks head at self[1], detaches each node's link, calls cb or deletes, then zeroes self[0])
// singly-linked list clear (recursive): detaches each node, calls cb(head, ctx) or deletes the head node
#include "types/Struct_14017f550.h"
#include "skd_ints.h"
extern "C" void sub_14017f550(Struct_14017f550* self /* src: GUESS (high) */, void (*cb)(long long, long long) /* src: GUESS (medium) */, long long ctx /* src: GUESS (medium) */);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct Node23 {
    long long a, b;
    ~Node23() { sub_14017f550((Struct_14017f550*)this, 0, 0); }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
};
}
extern "C" void sub_14017f550(Struct_14017f550* self /* src: GUESS (high) */, void (*cb)(long long, long long) /* src: GUESS (medium) */, s64 ctx /* src: GUESS (medium) */) {
    long long node = self->unk08;  // src: GUESS (medium) (node currently being walked)
    if (node == 0) {
        self->unk00 = 0;
    } else {
        do {
            long long* nextField = (long long*)&((Struct_14017f550*)node)->unk08;  // src: GUESS (medium) (link field of current node)
            node = *nextField;
            *nextField = 0;  // detach the node from the list before handling it
            if (cb != 0) {
                cb(self->unk08, ctx);
            } else {
                Node23* headNode = (Node23*)self->unk08;  // src: GUESS (medium) (list head being deleted)
                if (headNode) delete headNode;
            }
            self->unk08 = node;
        } while (node != 0);
        self->unk00 = 0;
    }
}
