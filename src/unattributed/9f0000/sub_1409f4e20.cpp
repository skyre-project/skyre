// name: BSTCommonMessageQueue::RemovePendingEntry  // src: GUESS (confidence: low) (locks self+0x48, appends to active array if absent, then compacts pending array at +0x30 and decreme)
// flags: -EHs
// sub_1409f4e20: BSTCommonMessageQueue-style removal. Under the recursive spin lock at this+0x48, make sure the value is
// in the active pointer array (this+0x18 when the flag at +0x50 is set, else this+0x00; appended via sub_1403aa5a0
// when absent), then remove it from the pending array (this+0x30/+0x40, compacted via sub_140ce0980) if present.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock /* src: GUESS (medium) */, unsigned int spins /* src: GUESS (low) */);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" void BSTArray_push_back_aa5a0(void* arr /* src: GUESS (medium) */, void* val /* src: GUESS (medium) */);  // 1403aa5a0: BSTArray::Push
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980: ArrayBase::MoveElements
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);

namespace {
// recursive owner/count lock (acquire = sub_1401b4d80)
struct LockHold {
    unsigned* p;  // src: GUESS (medium) lock word; owner thread id at +0, recursion count at +4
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
    unsigned f = 0xFFFFFFFFu;  // src: GUESS (medium) found index, or -1 when absent
    unsigned i = 0;  // src: GUESS (medium) scan index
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

extern "C" void sub_1409f4e20(BSTEventSource* self /* src: GUESS (medium) */, BSTEventSink* ptr /* src: GUESS (low) */) {
    if (!ptr)
        return;
    LockHold hold((unsigned*)&self->lock);

    if (self->notifying) {
        void* arr = &self->pendingRegisters;  // src: GUESS (medium) active array when flag at +0x50 is set
        if (FindPtr(arr, self->pendingRegisters.size, (long long)ptr) == 0xFFFFFFFFu)
            BSTArray_push_back_aa5a0(arr, &ptr);
    } else {
        void* arr = self;  // src: GUESS (medium) active array when flag at +0x50 is clear
        if (FindPtr(arr, self->sinks.size, (long long)ptr) == 0xFFFFFFFFu)
            BSTArray_push_back_aa5a0(arr, &ptr);
    }

    unsigned pendingCount = self->pendingUnregisters.size;  // src: GUESS (medium) pending array element count
    unsigned pendingIdx = FindPtr(&self->pendingUnregisters, pendingCount, (long long)ptr);  // src: GUESS (medium) index of ptr in pending array
    if (pendingIdx != 0xFFFFFFFFu) {
        unsigned remaining = pendingCount - pendingIdx - 1;  // src: GUESS (medium) elements after the removed one
        unsigned moveCount = remaining < 1u ? remaining : 1u;  // src: GUESS (low) elements shifted during compaction
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, pendingIdx, pendingCount - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
