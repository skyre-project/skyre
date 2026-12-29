// name: BSSimpleList::~BSSimpleList  // src: GUESS (confidence: medium) (deletes all following nodes and clears the item; run before each list node is freed)
// sub_140222900 -- intrusive list clear: unlink each node (next at +8), delete the node chain head through the recursive node
// dtor (this function) + sized free of 0x10, then reset.
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_140222900(struct L* self);
struct L {
    long long a;
    L* head;
    ~L() { sub_140222900(this); }
    static void operator delete(void* p, unsigned long long sz) { operator_delete_sized(p, sz); }
};
extern "C" void sub_140222900(L* self) {
    L* node = self->head;  // src: GUESS (medium) current chain node
    if (node == 0) {
        self->a = 0;
    } else {
        do {
            L** nextSlot = &node->head;  // src: GUESS (medium) slot holding the node's next pointer
            node = *nextSlot;
            *nextSlot = 0;
            L* oldHead = self->head;  // src: GUESS (medium) previous chain head, freed below
            if (oldHead) delete oldHead;
            self->head = node;
        } while (node);
        self->a = 0;
    }
}
