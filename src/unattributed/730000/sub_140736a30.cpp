// name: EntryPairList::RemoveEntry  // src: GUESS (confidence: low) (spin-locks self+0x48, ensures entry in one array, then erases it from array at +0x30 and decrements )
// sub_140736a30: cloned from sub_1409f56c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140736a30: locked removal of a2 from one of two pointer arrays, then release of the a1+0x48 spin lock.
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140736a30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140736a30_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingUnregisters[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unregisterCount;                 // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isNotifying;                // 50  src: GUESS (medium)
    unsigned char _pad_51[0x3];
};
static_assert(sizeof(Struct_140736a30_self) == 0x54, "Struct_140736a30_self layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" long long BSTArray_PushBackPtr_35a80(char* self, unsigned long long* a2);  // 140735a80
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

// Linear search for value v in arr->data; returns index or 0xFFFFFFFF.
__forceinline unsigned FindIdx(Arr* arr /* src: GUESS (medium) */, unsigned long long value /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFF;
    unsigned count = arr->count;  // src: GUESS (medium)
    unsigned i = 0;
    if (count) {
        do {
            if (idx != 0xFFFFFFFF) break;
            if (((unsigned long long*)arr->data)[i] == value) idx = i;
            i++;
        } while (i < count);
    }
    return idx;
}
}

extern "C" void sub_140736a30(Struct_140736a30_self* self /* src: GUESS (medium) */, u64 entry /* src: GUESS (medium) */) {
    if (!entry)
        return;
    u64 key = entry;  // src: GUESS (medium)
    LockGuard guard((char*)&self->lock);  // src: GUESS (low)
    BSRecursiveLock_Lock(&self->lock, 0);
    unsigned slot;  // src: GUESS (low)
    if (self->isNotifying) {
        Arr* a = (Arr*)&self->pendingRegisters;  // src: GUESS (low)
        slot = FindIdx(a, entry);
        if (slot == 0xFFFFFFFF)
            BSTArray_PushBackPtr_35a80((char*)a, &key);
    } else {
        Arr* a = (Arr*)self;  // src: GUESS (low)
        slot = FindIdx(a, entry);
        if (slot == 0xFFFFFFFF)
            BSTArray_PushBackPtr_35a80((char*)a, &key);
    }
    Arr* b = (Arr*)&self->pendingUnregisters;  // src: GUESS (medium)
    unsigned pos = FindIdx(b, entry);  // src: GUESS (medium)
    if (pos != 0xFFFFFFFF) {
        unsigned total = b->count;  // src: GUESS (medium)
        int moveCount = 1;  // src: GUESS (medium)
        if (total - pos == 1)
            moveCount = total - pos - 1;
        BSTArrayBase_MoveItems(&self->unregisterCount, b->data, pos, total - moveCount, moveCount, 8);
        --self->unregisterCount;
    }
}
