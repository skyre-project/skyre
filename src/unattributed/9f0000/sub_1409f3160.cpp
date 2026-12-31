// name: BSTCommonMessageQueue::RemoveMessage  // src: GUESS (confidence: low) (locks this+0x48, ensures value in active array, then compacts it out of pending array)
// flags: -EHs
// sub_1409f3160: BSTCommonMessageQueue-style removal. Under the recursive spin lock at this+0x48, make sure the value is
// in the active pointer array (this+0x18 when the flag at +0x50 is set, else this+0x00; appended via sub_1406bcce0
// when absent), then remove it from the pending array (this+0x30/+0x40, compacted via sub_140ce0980) if present.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_bcce0(void* arr, void* val);  // 1406bcce0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);

namespace {
// recursive owner/count lock (acquire = sub_1401b4d80)
struct LockHold {  // src: GUESS (medium)
    unsigned* p;  // src: GUESS (high)
    explicit LockHold(unsigned* l) : p(l) { BSRecursiveLock_Lock(p, 0); }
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

// returns index of v in the pointer array, or 0xFFFFFFFF if absent
__forceinline unsigned FindPtr(void* arr /* src: GUESS (high) */, unsigned cnt /* src: GUESS (high) */, long long v /* src: GUESS (high) */) {  // src: GUESS (medium)
    unsigned f = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409f3160(BSTEventSource* self /* src: GUESS (high) */, BSTEventSink* val /* src: GUESS (high) */) {
    if (!val)
        return;
    LockHold hold((unsigned*)&self->lock);  // src: GUESS (medium)

    if (self->notifying) {
        void* arr = &self->pendingRegisters;  // src: GUESS (medium)
        if (FindPtr(arr, self->pendingRegisters.size, (long long)val) == 0xFFFFFFFFu)
            BSTArray_push_back_bcce0(arr, &val);
    } else {
        void* arr = self;  // src: GUESS (medium)
        if (FindPtr(arr, self->sinks.size, (long long)val) == 0xFFFFFFFFu)
            BSTArray_push_back_bcce0(arr, &val);
    }

    unsigned unregisterCount = self->pendingUnregisters.size;  // src: GUESS (medium)
    unsigned unregisterIndex = FindPtr(&self->pendingUnregisters, unregisterCount, (long long)val);  // src: GUESS (low)
    if (unregisterIndex != 0xFFFFFFFFu) {
        unsigned t = unregisterCount - unregisterIndex - 1;  // src: GUESS (low)
        unsigned shiftCount = t < 1u ? t : 1u;  // src: GUESS (low)
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, unregisterIndex, unregisterCount - shiftCount, shiftCount, 8);
        --self->pendingUnregisters.size;
    }
}
