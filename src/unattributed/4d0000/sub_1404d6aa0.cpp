// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (destroys elements, shifts tail with 0x18 stride, decrements count at +0x10)
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>

extern "C" void sub_1404d6a10(void* self, unsigned int start, unsigned int count);  // ReleaseEntryRange
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements

namespace {
struct RefObj0 {
    void** vtbl;
    volatile long rc;
};

struct Ptr0 {
    RefObj0* p;
    __forceinline ~Ptr0() {
        RefObj0* c = p;
        if (c && _InterlockedExchangeAdd(&c->rc, -1) == 1) {
            ((PolymorphicObject*)c)->DeletingDtor(1);
        }
    }
};

struct Ptr1 {
    RefObj0* p;
    __forceinline ~Ptr1() {
        RefObj0* c = p;
        if (c && _InterlockedExchangeAdd(&c->rc, -1) == 1) {
            ((NiRefObject*)c)->DeleteThis();
        }
    }
};

struct Elem {
    Ptr1 a;
    void* b;
    Ptr0 c;
};
}  // namespace

// name: Array::EraseRange  // src: GUESS (confidence: low) (destroys elems, shifts tail, updates count at +0x10)
extern "C" void sub_1404d6aa0(clib::BSTArray<void>* self, unsigned int start /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int* sizePtr = (unsigned int*)&self->size;  // src: GUESS (high) count field at +0x10
    unsigned int size = *sizePtr;  // src: GUESS (high) current element count
    if (count == size) {
        // Erasing everything: destroy all elements and reset the count.
        Elem* elem = (Elem*)self->data;  // src: GUESS (medium) element buffer
        if (elem) {
            if (size) {
                size_t remaining = size;  // src: GUESS (medium) elements left to destroy
                do {
                    elem->~Elem();
                    ++elem;
                    --remaining;
                } while (remaining);
            }
            *sizePtr = 0;
        }
    } else {
        // Partial erase: release the range, shift the tail down over it, then shrink the count.
        sub_1404d6a10(self, start, count);
        BSTArrayBase_MoveItems(sizePtr, self->data, start, start + count, *sizePtr - start - count, 0x18);
        *sizePtr -= count;
    }
}
