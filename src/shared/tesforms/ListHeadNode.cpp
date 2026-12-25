// ListHeadNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ListHeadNode.h
#include "types/ListHeadNode.h"
#include "skd_ints.h"
extern "C" void ListHeadNode_Clear(ListHeadNode* self, void (*cb)(long long, long long) /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */);  // 14017f340
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct Node23 {
    long long a, b;
    ~Node23() { ListHeadNode_Clear((ListHeadNode*)this, 0, 0); }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
};
}

// sub_14017f340  name: ListHeadNode::Clear  // src: GUESS (confidence: medium) (walks singly-linked chain from self[1], detaches each node, calls cb or deletes, zeroes self[0])
// singly-linked list clear (recursive): detaches each node, calls cb(head, ctx) or deletes the head node
void ListHeadNode::Clear(void (*cb)(long long, long long) /* src: GUESS (medium) */, s64 ctx /* src: GUESS (low) */) {
    SKD_FN(14017f340);
    long long remaining = this->item;  // src: GUESS (medium) list nodes not yet detached
    if (remaining == 0) {
        this->next = 0;
    } else {
        do {
            long long* linkPtr = (long long*)(remaining + 8);  // src: GUESS (medium) next-pointer of the node
            remaining = *linkPtr;
            *linkPtr = 0;  // detach the node from the chain
            if (cb != 0) {
                cb(this->item, ctx);
            } else {
                Node23* head = (Node23*)this->item;  // src: GUESS (high) node being removed
                if (head) delete head;
            }
            this->item = remaining;
        } while (remaining != 0);
        this->next = 0;
    }
}
