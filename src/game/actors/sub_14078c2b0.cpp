// name: BSSimpleList::RemoveAll  // src: GUESS (confidence: medium) (empties a list, calls a function for each item if one is given and sets the count to 0)
// sub_14078c2b0 -- intrusive singly-linked list clear: unlink each node (next at +8), either invoke the callback
// on it or run `delete` on the node (inlined node dtor = recursive clear of the node's own list; sized free of 0x10).

// Opaque_14078c2b0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078c2b0_arg;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_14078c2b0(struct L* self, void (*cb)(void*, void*), Opaque_14078c2b0_arg* arg) throw(...);
struct L {
    int n;
    L* head;
    ~L() { sub_14078c2b0(this, 0, 0); }
    static void operator delete(void* p, unsigned long long sz) { operator_delete_sized(p, sz); }
};
// body: MUDCRAB (unmapped/support/ListNode78c2b0.cpp)
extern "C" void sub_14078c2b0(L* self, void (*cb)(void*, void*) /* src: GUESS (low) callback invoked per node */, Opaque_14078c2b0_arg* arg /* src: GUESS (low) opaque argument forwarded to cb */) throw(...) {
    while (self->head) {
        // the node stays linked to self while cb runs; only then is the list head advanced
        L* curNext = self->head->head;
        self->head->head = 0;
        if (cb) {
            cb(self->head, arg);
        } else {
            delete self->head;
        }
        self->head = curNext;
    }
    self->n = 0;
}
