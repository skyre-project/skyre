// name: UpdateGuardedPointerLists  // src: GUESS (confidence: low) (spin-locks self+0x48, adds key to one array if absent, erases it from another via shift)
// Guarded pointer-list remove: lock-protected search/erase over three arrays with a recursive-lock release on scope exit.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140663730_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140663730_self {
    void* sinks;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int sinkCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* pendingRegisters;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int pendingCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    void* pendingUnregisters;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int count;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char isNotifying;                         // 50  src: GUESS (medium)
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_140663730_self) == 0x58, "Struct_140663730_self layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArray_void_push_back_da3e0(void* self, void* key);  // 1401da3e0

namespace {

__forceinline void releaseGuard(void* v) {
    if (v) {
        _mm_lfence();
        if (((clib::BSSpinLock*)v)->owningThread == (int)GetCurrentThreadId()) {
            if (((clib::BSSpinLock*)v)->lockCount == 1) {
                ((clib::BSSpinLock*)v)->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((long*)&((clib::BSSpinLock*)v)->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((long*)&((clib::BSSpinLock*)v)->lockCount);
            }
        }
    }
}

struct LockGuard {
    void* p;
    ~LockGuard() { releaseGuard(p); }
};

__forceinline unsigned findPtr(void** data, unsigned n, void* v) {
    unsigned idx = 0xFFFFFFFF;
    unsigned i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF) break;
            if (data[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}

}  // namespace

extern "C" void sub_140663730(Struct_140663730_self* self /* src: GUESS (medium) */, BSTEventSink* key /* src: GUESS (medium) */) {
    if (!key)
        return;
    LockGuard guard;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&guard.p, &self->lock);

    clib::BSTArray<void>* target;  // src: GUESS (medium) [retyped target -> clib::BSTArray<void>: GUESS (confidence: medium), read off the code]
    unsigned foundIdx;  // src: GUESS (medium)
    if (self->isNotifying) {
        target = (clib::BSTArray<void>*)&self->pendingRegisters;
        foundIdx = findPtr((void**)self->pendingRegisters, self->pendingCount, key);
    } else {
        target = (clib::BSTArray<void>*)self;
        foundIdx = findPtr(*(void***)self, self->sinkCount, key);
    }
    if (foundIdx == 0xFFFFFFFF)
        BSTArray_void_push_back_da3e0(target, &key);

    // Second array: erase the entry at pos by shifting the tail down.
    unsigned count = self->count;  // src: GUESS (medium)
    unsigned pos = findPtr((void**)self->pendingUnregisters, count, key);  // src: GUESS (medium)
    if (pos != 0xFFFFFFFF) {
        unsigned tail = count - pos - 1;  // src: GUESS (medium)
        unsigned moveCount = 1;  // src: GUESS (medium)
        if (tail < moveCount) moveCount = tail;
        BSTArrayBase_MoveItems(&self->count, self->pendingUnregisters, pos, count - moveCount, moveCount, 8);
        --*(int*)&self->count;
    }
}
