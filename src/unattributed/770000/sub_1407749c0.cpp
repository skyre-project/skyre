// name: RemoveKeyFromTrackedArrays  // src: GUESS (confidence: low) (takes a key under spin lock, removes it from arrays at +0x00, +0x18, or queues it at +0x30 based on )
// sub_1407749c0: removes or queues an entry across three BSTArrays under a spin lock
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1407749c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407749c0_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    bool isNotifying;                         // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407749c0_self) == 0x51, "Struct_1407749c0_self layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
// BSTArray_PushBack (known name, comment only)
extern "C" unsigned int BSTArray_push_back_4a730(void* arr /* src: GUESS (medium) */, void* item /* src: GUESS (medium) */);  // 14024a730
// BSTArrayBase::RemoveRange (known name, comment only)
extern "C" void BSTArrayBase_RemoveRange_728c0(char* arr /* src: GUESS (medium) */, int startIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */);  // 1407728c0
// ArrayBase::MoveElements (known name, comment only)
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980

namespace {

// Array header: +0x00 data, +0x08 capacity, +0x10 size.
struct Arr {
    unsigned long long* data;
    unsigned long long cap;
    unsigned int size;
    unsigned int pad;
};

// Linear search for *pv; returns its index or 0xFFFFFFFF when absent.
__forceinline unsigned int FindIndex(Arr* a /* src: GUESS (medium) */, unsigned long long* pv /* src: GUESS (medium) */) {
    unsigned int idx = 0xFFFFFFFF;  // src: GUESS (high)
    unsigned int n = a->size;  // src: GUESS (high)
    for (unsigned int i = 0; i < n; ++i) {  // src: GUESS (high)
        if (idx != 0xFFFFFFFF)
            break;
        if (a->data[i] == *pv)
            idx = i;
    }
    return idx;
}

struct SpinLockGuard {
    volatile long* lock;

    __forceinline SpinLockGuard(volatile unsigned long* l /* src: GUESS (medium) */) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }

    // Releases the lock if this thread owns it (recursive count at +4).
    __forceinline ~SpinLockGuard() {
        volatile long* p = lock;  // src: GUESS (medium)
        if (p) {
            _mm_lfence();
            if (*(unsigned long*)p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};

}  // namespace

extern "C" void sub_1407749c0(Struct_1407749c0_self* self /* src: GUESS (medium) */, BSTEventSink* key /* src: GUESS (medium) */) {
    if (!key)
        return;

    SpinLockGuard guard((volatile unsigned long*)&self->lock);  // src: GUESS (medium)

    // Flag at +0x50 selects between the queue (+0x30) and the primary array (+0x00).
    if (self->isNotifying) {
        Arr* queueArr = (Arr*)&self->pendingRemove;  // src: GUESS (low)
        if (FindIndex(queueArr, (unsigned long long*)&key) == 0xFFFFFFFF) {
            BSTArray_push_back_4a730(queueArr, &key);
        }
    } else {
        Arr* primaryArr = (Arr*)self;  // src: GUESS (low)
        unsigned int idx = FindIndex(primaryArr, (unsigned long long*)&key);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFF) {
            BSTArrayBase_RemoveRange_728c0((char*)self, idx, 1u);
        }
    }

    // Secondary array at +0x18: remove the key and shift the tail down.
    Arr* secondaryArr = (Arr*)&self->pendingAdd;  // src: GUESS (low)
    unsigned int idx2 = FindIndex(secondaryArr, (unsigned long long*)&key);  // src: GUESS (medium)
    if (idx2 != 0xFFFFFFFF) {
        unsigned int n = secondaryArr->size;  // src: GUESS (medium)
        unsigned int rem = n - idx2 - 1;  // src: GUESS (medium)
        unsigned int cnt = 1;  // src: GUESS (medium)
        if (rem < 1)
            cnt = rem;
        BSTArrayBase_MoveItems(&secondaryArr->size, secondaryArr->data, idx2, n - cnt, cnt, 8);
        --secondaryArr->size;
    }
}
