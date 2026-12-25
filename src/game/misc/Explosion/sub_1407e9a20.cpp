// name: ClearSinglyLinkedList  // src: GUESS (confidence: medium) (unlinks and deletes each node via next pointer at +8, then zeroes head field)
// sub_1407e9a20: cloned from sub_1404195d0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1407e9a20 -- intrusive singly-linked list clear (next at +8): unlink each node, run the node dtor (recursive clear) and sized-free 0x10.
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_1407e9a20(void* self);
namespace {
struct L {
    long long a;
    L* next;
    ~L() { sub_1407e9a20(this); }
    static void operator delete(void* p, unsigned long long sz) { operator_delete_sized(p, sz); }
};
}
extern "C" void sub_1407e9a20(void* p) {
    L* self = (L*)p;
    L* node = self->next;  // src: GUESS (medium) list cursor walking the chain
    if (node == 0) {
        self->a = 0;
    } else {
        do {
            L** nextSlot = &node->next;  // src: GUESS (medium) slot holding the following node
            node = *nextSlot;
            *nextSlot = 0;
            L* oldNext = self->next;  // src: GUESS (high) node just detached from self; deleted below
            if (oldNext) delete oldNext;
            self->next = node;
        } while (node);
        self->a = 0;
    }
}
