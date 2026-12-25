// name: BSTArray_EraseRefElement  // src: GUESS (confidence: low) (destroys element at iterator, memmoves tail down, returns next iterator or null)
// sub_140663f70: erase element at iterator *it from refcounted pointer array and return next iterator
#include "types/NiRefObject.h"
#include <stddef.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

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

extern "C" ElemPtr** sub_140663f70(Array* self /* src: GUESS (high) */, ElemPtr** outIter /* src: GUESS (high) */, ElemPtr** it /* src: GUESS (high) */) {
    ElemPtr* base = self->data;  // src: GUESS (medium)
    ptrdiff_t idx = *it - base;  // src: GUESS (medium)
    unsigned newSize;  // src: GUESS (medium)
    u64 uIdx;  // src: GUESS (medium)
    if (self->size == 1) {
        newSize = 1;
        if (base) {
            base->~ElemPtr();
            self->size = 0;
            newSize = 0;
        }
        uIdx = (unsigned)idx;
    } else {
        uIdx = (unsigned)idx;
        base[uIdx].~ElemPtr();
        BSTArrayBase_MoveItems(&self->size, self->data, idx, (int)idx + 1, self->size - (int)idx - 1, 8);
        newSize = --self->size;
    }
    if (newSize)
        *outIter = self->data + uIdx;
    else
        *outIter = nullptr;
    return outIter;
}
