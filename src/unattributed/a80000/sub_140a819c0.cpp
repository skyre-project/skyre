// name: Deque_Back  // src: GUESS (confidence: medium) (computes last index from offset+size, then indexes map blocks with 2-element blocks, like std::deque)
// sub_140a819c0: std::deque back element lookup via nested pointer wrappers
#include <stdint.h>

namespace {
struct DequeMap {
    void* pad0;
    void*** map;
    uint64_t map_size;
};

struct Ptr1 {
    DequeMap* p;
};
struct Ptr2 {
    Ptr1* p;
};
struct Ptr3 {
    Ptr2* p;
};
struct Ptr4 {
    Ptr3* p;
};
struct Ptr5 {
    Ptr4* p;
};

struct Deque {
    Ptr5* proxy;
    void* pad8;
    void* pad10;
    uint64_t myoff;
    uint64_t mysize;
};
}

extern "C" void* sub_140a819c0(const Deque* c /* src: GUESS (high) */) {
    uint64_t idx = (c->myoff - 1) + c->mysize;  // src: GUESS (medium) back element index

    Ptr5* p5 = c->proxy;  // src: GUESS (low) proxy chain head
    Ptr4* p4 = p5 ? p5->p : nullptr;  // src: GUESS (low) proxy chain link
    Ptr3* p3 = p4 ? p4->p : nullptr;  // src: GUESS (low) proxy chain link
    Ptr2* p2 = p3 ? p3->p : nullptr;  // src: GUESS (low) proxy chain link
    Ptr1* p1 = p2 ? p2->p : nullptr;  // src: GUESS (low) proxy chain link
    DequeMap* m = p1 ? p1->p : nullptr;  // src: GUESS (medium) map descriptor

    uint64_t block = (idx >> 1) & (m->map_size - 1);  // src: GUESS (medium) map block index
    uint64_t off = idx & 1;  // src: GUESS (medium) offset within block
    return m->map[block][off];
}
