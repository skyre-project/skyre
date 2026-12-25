// name: BSSimpleList::Clear  // src: GUESS (confidence: low) (unlinks head-chain nodes, optionally calls callback or deletes each node, resets count to zero)
// sub_140273420 -- intrusive singly-linked list clear: unlink each node (next at +8), either invoke the callback on it or run
// `delete` on the node (inlined node dtor = recursive clear of the node's own list; sized free of 0x10).

// Opaque_140273420_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140273420_arg;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_140273420(struct L* self, void (*cb)(void*, void*) /* src: GUESS (medium) */, Opaque_140273420_arg* arg /* src: GUESS (low) */);
struct L {
    long long n;
    L* head;
    ~L() { sub_140273420(this, 0, 0); }
    static void operator delete(void* p, unsigned long long sz) { operator_delete_sized(p, sz); }
};
extern "C" void sub_140273420(L* self, void (*cb)(void*, void*) /* src: GUESS (medium) */, Opaque_140273420_arg* arg /* src: GUESS (low) */) {
    L* cur = self->head;  // src: GUESS (medium)
    if (cur == 0) {
        self->n = 0;
    } else {
        do {
            L** link = &cur->head;  // src: GUESS (medium) address of the node's next field
            cur = *link;
            *link = 0;
            if (cb) {
                cb(self->head, arg);
            } else {
                L* node = self->head;  // src: GUESS (medium)
                if (node) delete node;
            }
            self->head = cur;
        } while (cur);
        self->n = 0;
    }
}
