// name: BSTArray<NiPointer<CombatInventoryItem>,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (?SetSize@?$BSTArray@V?$NiPointer@VCombatInventoryItem@@@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14082c870: template twin of sub_14078c3c0 (retail code identical except sub_14078c030=sub_14082bbe0); ported from that file by twinport.py.
// sub_14082c870: BSTArray<NiPointer<T>>::Resize
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include <new>

extern "C" long long NiTArray_ReleaseRange(void* refArray, unsigned int startIndex, unsigned int count);  // 14082bbe0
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

extern "C" bool sub_14082c870(Array* self, unsigned int newSize /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (medium) (result of the grow/shrink helpers)
    if (!newSize) {
        // clearing: destroy every live element, then zero the size
        NiPtr* p = self->data;
        if (p) {
            unsigned int n = self->size;  // src: GUESS (medium) (element count to destroy)
            if (n) {
                uintptr_t cnt = n;  // src: GUESS (medium) (loop counter for destructors)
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
    unsigned int growCount;  // src: GUESS (high) (number of new slots to construct)
    uintptr_t startIdx;  // src: GUESS (high) (first new slot index)

    if (newSize > curCap) {
        // capacity too small: allocate first, or grow the existing buffer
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
            // shrink: release the trailing elements (sub_14082bbe0 = NiTArray_ReleaseRange)
            NiTArray_ReleaseRange(self, newSize, curSize - newSize);
            self->size = newSize;
            return ok;
        }
        growCount = newSize - curSize;
        startIdx = curSize;
    }

    NiPtr* dest = self->data + startIdx;  // src: GUESS (medium) (first slot to construct)
    if (growCount) {
        for (unsigned int i = growCount; i != 0; --i, ++dest) {  // src: GUESS (medium) (remaining slots)
            new (dest) NiPtr();
        }
    }

    self->size = newSize;
    return ok;
}
