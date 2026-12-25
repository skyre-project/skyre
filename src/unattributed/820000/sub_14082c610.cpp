// name: BSTArray_NiPointer_EraseRange  // src: GUESS (confidence: medium) (releases refcounted elements in range, then shifts tail via memmove helper and decrements size)
// sub_14082c610: erase range of 16-byte refcounted elements from BSTArray
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct Elem {
    RefObj* ptr;
    uint64_t pad;
};

struct Array {
    Elem* data;
    uint64_t cap;
    uint32_t size;
};

struct DummyGuard {
    ~DummyGuard() {}
};
}  // namespace

extern "C" void sub_14082c610(Array* self /* src: GUESS (medium) */, unsigned int idx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    DummyGuard g;  // src: GUESS (low) scope guard with no effect
    unsigned int curSize = self->size;  // src: GUESS (high) current element count
    if (count == curSize) {
        // Erasing the whole array: release every element, then reset size.
        Elem* p = self->data;  // src: GUESS (high) element cursor
        if (p) {
            if (curSize) {
                size_t n = curSize;  // src: GUESS (high) loop counter
                do {
                    RefObj* obj = p->ptr;  // src: GUESS (high) element refcounted object
                    if (obj) {
                        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                            ((NiRefObject*)obj)->DeleteThis();
                        }
                    }
                    ++p;
                    --n;
                } while (n);
            }
            self->size = 0;
        }
    } else {
        // Partial erase: release the doomed range, then shift the tail down.
        Elem* base = self->data;  // src: GUESS (high) array storage
        Elem* p = base + idx;  // src: GUESS (high) first element to erase
        if (count) {
            u64 n = count;  // src: GUESS (high) loop counter
            do {
                RefObj* obj = p->ptr;  // src: GUESS (high) element refcounted object
                if (obj) {
                    if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                        ((NiRefObject*)obj)->DeleteThis();
                    }
                }
                ++p;
                --n;
            } while (n);
            curSize = self->size;
            base = self->data;
        }
        // ArrayBase::MoveElements: shifts the tail down over the erased range.
        BSTArrayBase_MoveItems(&self->size, base, idx, idx + count, curSize - idx - count, 0x10);
        self->size -= count;
    }
}
