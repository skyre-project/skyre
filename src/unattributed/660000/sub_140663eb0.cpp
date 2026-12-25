// name: BSTSmartPointerArray::RemoveRange  // src: GUESS (confidence: medium) (releases refcounted elements in range, shifts tail via memmove-like callee, decrements size)
// sub_140663eb0: erase range [start, start + count) from refcounted pointer array
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void ReleaseRefCountedRange_62830(void* self, unsigned start, unsigned count);  // 140662830

namespace {
struct RefSub {
    void** vtbl;
    volatile long refCount;
    __forceinline void Release() noexcept {
        if (((_InterlockedExchangeAdd(&refCount, -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)this)->DeleteThis();
        }
    }
};

struct ElemPtr {
    char* p;
    __forceinline ~ElemPtr() noexcept {
        if (p) {
            ((RefSub*)(p + 0x20))->Release();
        }
    }
};

struct Array {
    ElemPtr* data;
    uint64_t cap;
    unsigned size;
};
}  // namespace

extern "C" void sub_140663eb0(Array* self, unsigned start /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    unsigned sz = self->size;  // src: GUESS (medium)
    if (count == sz) {
        // removing everything: release all elements and clear
        ElemPtr* cur = self->data;  // src: GUESS (medium)
        if (cur) {
            if (sz) {
                size_t n = sz;  // src: GUESS (medium)
                do {
                    cur->~ElemPtr();
                    ++cur;
                    --n;
                } while (n);
            }
            self->size = 0;
        }
    } else {
        // release the range, then shift the tail down over it
        ReleaseRefCountedRange_62830(self, start, count);
        BSTArrayBase_MoveItems(&self->size, self->data, start, start + count, self->size - start - count, 8);
        self->size -= count;
    }
}
