// name: BSTCommonMessageQueue::RemovePending  // src: GUESS (confidence: low) (locks this+0x48, ensures value in active array, then compacts pending array at +0x30/+0x40)
// flags: -EHs
// sub_1409f4860: BSTCommonMessageQueue-style removal. Under the recursive spin lock at this+0x48, make sure the value is
// in the active pointer array (this+0x18 when the flag at +0x50 is set, else this+0x00; appended via sub_1403e2360
// when absent), then remove it from the pending array (this+0x30/+0x40, compacted via sub_140ce0980) if present.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int BSTArray_push_back_e2360(void* arr, void* val);  // 1403e2360
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);

namespace {
// recursive owner/count lock (acquire = sub_1401b4d80)
struct LockHold {
    unsigned* p;  // src: GUESS (medium)
    explicit LockHold(unsigned* l /* src: GUESS (medium) */) : p(l) { BSRecursiveLock_Lock(p, 0); }
    ~LockHold() {
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)p)->lockCount == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)p)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)p)->lockCount);
                }
            }
        }
    }
};

// linear search of a long long array; returns index or 0xFFFFFFFF
__forceinline unsigned FindPtr(void* arr /* src: GUESS (medium) */, unsigned cnt /* src: GUESS (medium) */, long long v /* src: GUESS (medium) */) {
    unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    if (cnt) {
        while (foundIdx == 0xFFFFFFFFu) {
            if (((long long*)*(void**)arr)[idx] == v)
                foundIdx = idx;
            ++idx;
            if (idx >= cnt)
                break;
        }
    }
    return foundIdx;  // src: GUESS (low)
}
}

extern "C" void sub_1409f4860(BSTEventSource* self /* src: GUESS (high) */, BSTEventSink* value /* src: GUESS (medium) */) {
    if (!value)
        return;
    LockHold hold((unsigned*)&self->lock);  // src: GUESS (high)

    // +0x50 selects which of the two active arrays is in use
    if (self->notifying) {
        void* activeArr = &self->pendingRegisters;  // src: GUESS (medium)
        if (FindPtr(activeArr, self->pendingRegisters.size, (long long)value) == 0xFFFFFFFFu)
            BSTArray_push_back_e2360(activeArr, &value);
    } else {
        void* activeArr = self;  // src: GUESS (medium)
        if (FindPtr(activeArr, self->sinks.size, (long long)value) == 0xFFFFFFFFu)
            BSTArray_push_back_e2360(activeArr, &value);
    }

    unsigned pendingCount = self->pendingUnregisters.size;  // src: GUESS (medium)
    unsigned pendingIdx = FindPtr(&self->pendingUnregisters, pendingCount, (long long)value);  // src: GUESS (medium)
    if (pendingIdx != 0xFFFFFFFFu) {
        unsigned tailCount = pendingCount - pendingIdx - 1;  // src: GUESS (low)
        unsigned moveCount = tailCount < 1u ? tailCount : 1u;  // src: GUESS (low)
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, pendingIdx, pendingCount - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
