// name: BSTArray::Resize  // src: GUESS (confidence: medium) (Grows via GrowWithGap, destroys NiPointer elements when shrinking to zero, default-constructs new sl)
// sub_14078c3c0: BSTArray<NiPointer<T>>::Resize
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include <new>
#include "skd_ints.h"

extern "C" long long ReleaseRefCountedRange_8c030(void* refArray, unsigned int startIndex, unsigned int count);  // 14078c030
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct NiPtr {
    RefObj* ptr;

    __forceinline NiPtr() : ptr(nullptr) {}

    __forceinline ~NiPtr() {
        RefObj* p = ptr;
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct Array {
    NiPtr* data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
    unsigned int pad14;
};

}  // namespace

extern "C" bool sub_14078c3c0(Array* self, unsigned int newSize) {
    bool ok = true;
    if (!newSize) {
        NiPtr* p = self->data;
        if (p) {
            unsigned int n = self->size;
            if (n) {
                u64 cnt = n;
                do {
                    p->~NiPtr();
                    ++p;
                    --cnt;
                } while (cnt);
            }
        }
        self->size = newSize;
        return ok;
    }

    unsigned int curSize = self->size;
    if (newSize == curSize) {
        self->size = newSize;
        return true;
    }

    unsigned int curCap = self->cap;
    unsigned int growCount;
    uintptr_t startIdx;

    if (newSize > curCap) {
        if (!curCap) {
            ok = BSTArrayHeapAllocator_Allocate(self, newSize, 8);
        } else {
            ok = BSTArrayHeapAllocator_Reallocate(self, newSize, curSize, 0, 0, 8);
        }
        if (!ok) {
            return ok;
        }
        startIdx = self->size;
        growCount = newSize - (unsigned int)startIdx;
    } else {
        if (newSize < curSize) {
            ReleaseRefCountedRange_8c030(self, newSize, curSize - newSize);
            self->size = newSize;
            return ok;
        }
        growCount = newSize - curSize;
        startIdx = curSize;
    }

    NiPtr* dest = self->data + startIdx;
    if (growCount) {
        for (unsigned int i = growCount; i != 0; --i, ++dest) {
            new (dest) NiPtr();
        }
    }

    self->size = newSize;
    return ok;
}
