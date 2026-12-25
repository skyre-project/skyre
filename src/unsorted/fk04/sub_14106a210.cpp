// name: BSTHashMapEntry_Init  // src: GUESS (confidence: low) (copies key and refcounted value into node AddRef via InterlockedIncrement, sets next link)
// sub_14106a210: initializes a hash-table/list node from a key, value (with refcounted ptr + 9 dwords), and next link.
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

// Opaque_14106a210_next: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14106a210_next;

namespace {
struct RefTarget {
    void* vtbl;
    volatile long refCount;
};

struct SrcVal {
    RefTarget* ptr;
    uint32_t f0;
    uint32_t f1;
    uint32_t f2;
    uint32_t f3;
    uint32_t f4;
    uint32_t f5;
    uint32_t f6;
    uint32_t f7;
    uint32_t f8;
};

struct DstNode {
    uint64_t key;
    RefTarget* ptr;
    uint32_t f0;
    uint32_t f1;
    uint32_t f2;
    uint32_t f3;
    uint32_t f4;
    uint32_t f5;
    uint32_t f6;
    uint32_t f7;
    uint32_t f8;
    uint32_t pad34;
    void* next;
};
}  // namespace

extern "C" void sub_14106a210(DstNode* dst, Opaque_14106a210_next* next, const u64* key, const SrcVal* val) {
    dst->key = (const uint64_t)(*key);
    dst->ptr = val->ptr;
    _ReadWriteBarrier();
    RefTarget* p = val->ptr;
    if (p)
        _InterlockedIncrement(&p->refCount);
    dst->ptr = p;
    dst->f0 = val->f0;
    dst->f1 = val->f1;
    dst->f2 = val->f2;
    dst->f3 = val->f3;
    dst->f4 = val->f4;
    dst->f5 = val->f5;
    dst->f6 = val->f6;
    dst->f7 = val->f7;
    dst->f8 = val->f8;
    dst->next = next;
}
