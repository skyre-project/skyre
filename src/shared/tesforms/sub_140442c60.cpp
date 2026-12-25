// name: BSSimpleList::Clear  // src: GUESS (confidence: medium) (walks next-linked nodes at +8, unlinks each, deletes via dtor and 0x10 sized free, zeroes head)
// sub_140442c60 -- intrusive singly-linked list clear (next at +8): unlink each node, run the node dtor (recursive clear) and sized-free 0x10.
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_140442c60(void* self);
namespace {
struct L {
    long long a;
    L* next;
    ~L() { sub_140442c60(this); }
    static void operator delete(void* p, unsigned long long sz) { operator_delete_sized(p, sz); }
};
}
extern "C" void sub_140442c60(void* self /* src: GUESS (medium) */) {
    L* head = (L*)self;  // src: GUESS (medium)
    L* cur = head->next;  // src: GUESS (medium)
    if (cur == 0) {
        head->a = 0;
    } else {
        do {
            L** pn = &cur->next;  // src: GUESS (medium)
            cur = *pn;
            *pn = 0;
            L* victim = head->next;  // src: GUESS (medium)
            if (victim) delete victim;
            head->next = cur;
        } while (cur);
        head->a = 0;
    }
}
