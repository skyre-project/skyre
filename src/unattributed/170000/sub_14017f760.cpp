// name: BSSimpleList::Clear  // src: GUESS (confidence: medium) (walks singly-linked list, optional per-node callback else delete, resets count to zero)
// sub_14017f760 -- clear an intrusive singly-linked list (head @+8, count @+0)
#include <stddef.h>

// Opaque_14017f760_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017f760_arg;

extern "C" void operator_delete_sized(void* p, unsigned long long sz) noexcept;  // 1415a743c

namespace {
struct LN;
typedef void (*ClearCb)(LN*, void*);
}

extern "C" void sub_14017f760(LN* self /* src: GUESS (high) */, ClearCb cb /* src: GUESS (medium) */, Opaque_14017f760_arg* arg /* src: GUESS (low) */);

namespace {
struct LN {
    unsigned cnt;
    unsigned pad;
    LN* next;
    ~LN() { sub_14017f760(this, 0, 0); }
    static void operator delete(void* p, size_t sz) noexcept { operator_delete_sized(p, sz); }
};
}

extern "C" void sub_14017f760(LN* self, ClearCb cb, Opaque_14017f760_arg* arg) throw(...) {
    LN* n = self->next;  // src: GUESS (medium)
    if (n) {
        do {
            // unlink the node after n, then process the head node
            LN** pn = &n->next;  // src: GUESS (medium)
            n = *pn;
            *pn = 0;
            if (cb) {
                cb(self->next, arg);
            } else {
                delete self->next;
            }
            self->next = n;
        } while (n);
        self->cnt = 0;
    } else {
        self->cnt = 0;
    }
}
