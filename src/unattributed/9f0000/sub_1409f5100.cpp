// name: BSTCommonMessageQueue::ActivatePending  // src: GUESS (confidence: low) (under a lock, adds the pointer to an active array if missing, then removes it from a pending array)
// flags: -EHs
// sub_1409f5100: BSTCommonMessageQueue-style removal. Under the recursive spin lock at this+0x48, make sure the value is
// in the active pointer array (this+0x18 when the flag at +0x50 is set, else this+0x00; appended via sub_140240910
// when absent), then remove it from the pending array (this+0x30/+0x40, compacted via sub_140ce0980) if present.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_40910(void* arr, void* val);  // 140240910
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);

namespace {
// recursive owner/count lock (acquire = sub_1401b4d80)
struct LockHold {
    unsigned* p;  // src: GUESS (medium) lock word; owner id at +0, count at +4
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

// linear search of a pointer array; returns index of v or 0xFFFFFFFF
__forceinline unsigned FindPtr(void* arr /* src: GUESS (medium) */, unsigned cnt /* src: GUESS (medium) */, long long v /* src: GUESS (medium) */) {
    unsigned f = 0xFFFFFFFFu;  // src: GUESS (medium) found index
    unsigned i = 0;  // src: GUESS (medium) loop index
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

extern "C" void sub_1409f5100(BSTEventSource* self /* src: GUESS (high) */, BSTEventSink* val /* src: GUESS (medium) */) {
    if (!val)
        return;
    LockHold hold((unsigned*)&self->lock);  // src: GUESS (medium) RAII guard for the lock at +0x48

    if (self->notifying) {
        void* arr = &self->pendingRegisters;  // src: GUESS (medium) active array when flag +0x50 set
        if (FindPtr(arr, self->pendingRegisters.size, (long long)val) == 0xFFFFFFFFu)
            BSTArray_push_back_40910(arr, &val);
    } else {
        void* arr = self;  // src: GUESS (medium) active array at +0x00
        if (FindPtr(arr, self->sinks.size, (long long)val) == 0xFFFFFFFFu)
            BSTArray_push_back_40910(arr, &val);
    }

    unsigned pendingCount = self->pendingUnregisters.size;  // src: GUESS (medium)
    unsigned pendingIdx = FindPtr(&self->pendingUnregisters, pendingCount, (long long)val);  // src: GUESS (medium)
    if (pendingIdx != 0xFFFFFFFFu) {
        unsigned tailCount = pendingCount - pendingIdx - 1;  // src: GUESS (medium) elements after the match
        unsigned moveCount = tailCount < 1u ? tailCount : 1u;  // src: GUESS (medium) clamp to one element
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, pendingIdx, pendingCount - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
