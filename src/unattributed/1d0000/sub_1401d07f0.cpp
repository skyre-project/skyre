// name: BSSimpleList<char *>::~BSSimpleList  // src: GUESS (confidence: medium) (deletes all following nodes and clears the item; destroys the nodes of TESFile's master name list)
// sub_1401d07f0 -- destroy a singly-linked chain of 16-byte nodes owned by this node
#include <stddef.h>

extern "C" void operator_delete_sized(void*, unsigned long long) noexcept;  // 1415a743c
extern "C" void sub_1401d07f0(void*);

namespace {
struct N {
    N* a;
    N* b;
    ~N() { sub_1401d07f0(this); }
    static void operator delete(void* p, size_t s) noexcept { operator_delete_sized(p, s); }
};
}

extern "C" void sub_1401d07f0(void* node /* src: GUESS (high) */) {
    N* self = (N*)node;
    N* next = self->b;  // src: GUESS (medium)
    if (next != 0) {
        do {
            N** nextLink = &next->b;  // src: GUESS (medium)
            next = *nextLink;
            *nextLink = 0;
            delete self->b;
            self->b = next;
        } while (next != 0);
        self->a = 0;
    } else {
        self->a = 0;
    }
}
