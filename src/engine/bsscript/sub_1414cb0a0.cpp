// name: BSScript::Internal::Registry::RemoveFromLists  // src: GUESS (confidence: low) (takes a spin lock at +0x48, adds or finds the item in one array selected by the flag at +0x50, then )
// sub_1414cb0a0: cloned from sub_1409f56c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1414cb0a0: locked removal of a2 from one of two pointer arrays, then release of the a1+0x48 spin lock.
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int BSTArray_push_back_c8b30(void* array, void* value);  // 1414c8b30
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct Arr {
    void** data;
    char pad[8];
    unsigned count;
};

struct LockGuard {
    char* p;
    __forceinline LockGuard(char* q) : p(q) {}
    __forceinline ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (*(DWORD*)p == GetCurrentThreadId()) {
                if (*(long*)(p + 4) == 1) {
                    *(long*)p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 4));
                }
            }
        }
    }
};

__forceinline unsigned FindIdx(Arr* a, unsigned long long v) {
    unsigned idx = 0xFFFFFFFF;
    unsigned n = a->count;
    unsigned i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF) break;
            if (((unsigned long long*)a->data)[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
}

// Removes item from the array at self+0x18 (flag set) or self+0x00, appends it if missing,
// then removes it from the array at self+0x30 and decrements the count at self+0x40.
extern "C" void sub_1414cb0a0(BSTEventSource* self /* src: GUESS (high) */, unsigned long long item /* src: GUESS (high) */) {
    if (!item)
        return;
    unsigned long long itemCopy = item;  // src: GUESS (medium) (kept addressable for sub_1414c8b30)
    LockGuard g(((char*)&self->lock));
    BSRecursiveLock_Lock(&self->lock, 0);
    unsigned idx;  // src: GUESS (medium) (index into the first array, 0xFFFFFFFF = absent)
    if (self->notifying) {
        Arr* listA = (Arr*)&self->pendingRegisters;  // src: GUESS (low) (array selected by flag at +0x50)
        idx = FindIdx(listA, item);
        if (idx == 0xFFFFFFFF)
            BSTArray_push_back_c8b30(listA, &itemCopy);
    } else {
        Arr* listA = (Arr*)self;  // src: GUESS (low) (array selected by flag at +0x50)
        idx = FindIdx(listA, item);
        if (idx == 0xFFFFFFFF)
            BSTArray_push_back_c8b30(listA, &itemCopy);
    }
    Arr* listB = (Arr*)&self->pendingUnregisters;  // src: GUESS (low) (second pointer array)
    unsigned bIdx = FindIdx(listB, item);  // src: GUESS (medium) (index into second array)
    if (bIdx != 0xFFFFFFFF) {
        unsigned count = listB->count;  // src: GUESS (medium) (element count of second array)
        int span = 1;  // src: GUESS (low) (number of elements to shift)
        if (count - bIdx == 1)
            span = count - bIdx - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, listB->data, bIdx, count - span, span, 8);
        --self->pendingUnregisters.size;
    }
}
