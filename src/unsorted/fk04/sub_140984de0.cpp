// name: BSTArray_EraseIter  // src: GUESS (confidence: medium) (destroys element at iterator, shifts tail down via helper with elemSize 0x20, returns iterator to ne)
// sub_140984de0: erases an element at iterator *it from a BSTArray of 0x20-byte items
#include <stdint.h>
#include "skd_ints.h"

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct Elem {
    void* f0;
    void* f8;
    void* f10;
    void* f18;
    ~Elem() { FreeBlockAndNull(&f8); }
};

struct Arr {
    Elem* data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;

    __forceinline void clear() {
        uint32_t n = size;
        Elem* p = data;
        if (p) {
            for (uint64_t i = n; i; --i, ++p) {
                p->~Elem();
            }
            size = 0;
        }
    }
};
}  // namespace

extern "C" Elem** sub_140984de0(Arr* self, Elem** out, Elem** it) {
    s64 idx = *it - self->data;
    uint32_t uIdx;
    if (self->size == 1) {
        self->clear();
        uIdx = idx;
    } else {
        uIdx = idx;
        self->data[uIdx].~Elem();
        BSTArrayBase_MoveItems(&self->size, self->data, idx, (int)idx + 1, self->size - (int)idx - 1, 0x20);
        --self->size;
    }
    if (self->size)
        *out = &self->data[uIdx];
    else
        *out = nullptr;
    return out;
}
