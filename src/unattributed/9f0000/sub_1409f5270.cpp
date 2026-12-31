// name: BSTCommonMessageQueue::RemoveEntry  // src: GUESS (confidence: medium) (takes recursive lock at +0x48, ensures value in active array, then compacts it out of pending array)
// flags: -EHs
// sub_1409f5270: BSTCommonMessageQueue-style removal. Under the recursive spin lock at this+0x48, make sure the value is
// in the active pointer array (this+0x18 when the flag at +0x50 is set, else this+0x00; appended via sub_1405d60d0
// when absent), then remove it from the pending array (this+0x30/+0x40, compacted via sub_140ce0980) if present.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_d60d0(void* arr, long long* val);  // 1405d60d0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);

namespace {
// recursive owner/count lock (acquire = sub_1401b4d80)
struct LockHold {
    unsigned* p;  // src: GUESS (medium) lock word pointer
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

__forceinline unsigned FindPtr(void* arr /* src: GUESS (medium) */, unsigned cnt /* src: GUESS (medium) */, long long v /* src: GUESS (medium) */) {
    unsigned f = 0xFFFFFFFFu;  // src: GUESS (medium) found index, -1 if none
    unsigned i = 0;  // src: GUESS (high) loop index
    if (cnt) {
        while (f == 0xFFFFFFFFu) {
            if (((long long*)*(void**)arr)[i] == v)
                f = i;
            ++i;
            if (i >= cnt)
                break;
        }
    }
    return f;
}
}

extern "C" void sub_1409f5270(BSTEventSource* self /* src: GUESS (medium) */, BSTEventSink* value /* src: GUESS (medium) */) {
    if (!value)
        return;
    LockHold hold((unsigned*)&self->lock);  // src: GUESS (medium) recursive lock guard

    if (self->notifying) {
        void* arr = &self->pendingRegisters;  // src: GUESS (medium) active array when flag set
        if (FindPtr(arr, self->pendingRegisters.size, (long long)value) == 0xFFFFFFFFu)
            BSTArray_push_back_d60d0(arr, (long long*)&value);
    } else {
        void* arr = self;  // src: GUESS (medium) active array when flag clear
        if (FindPtr(arr, self->sinks.size, (long long)value) == 0xFFFFFFFFu)
            BSTArray_push_back_d60d0(arr, (long long*)&value);
    }

    unsigned count = self->pendingUnregisters.size;  // src: GUESS (high) pending count
    unsigned pendingIdx = FindPtr(&self->pendingUnregisters, count, (long long)value);  // src: GUESS (high) index in pending array
    if (pendingIdx != 0xFFFFFFFFu) {
        unsigned tail = count - pendingIdx - 1;  // src: GUESS (medium) elements after the removed one
        unsigned moveCount = tail < 1u ? tail : 1u;  // src: GUESS (medium) elements to shift down
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, pendingIdx, count - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
