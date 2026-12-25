// name: BSTCommonMessageQueue::ActivatePendingItem  // src: GUESS (confidence: low) (under lock, adds item to active array if absent, then removes it from pending array with compaction)
// flags: -EHs
// sub_1409f3b70: BSTCommonMessageQueue-style removal. Under the recursive spin lock at this+0x48, make sure the value is
// in the active pointer array (this+0x18 when the flag at +0x50 is set, else this+0x00; appended via sub_1405d4a60
// when absent), then remove it from the pending array (this+0x30/+0x40, compacted via sub_140ce0980) if present.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock /* src: GUESS (low) */, unsigned int spins /* src: GUESS (low) */);  // 1401b4d80
extern "C" unsigned int BSTArray_ActiveEffect_BSScrapArrayAllocator_Add(void* arr /* src: GUESS (low) */, void* val /* src: GUESS (low) */);  // 1405d4a60
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (low) */, void* base /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980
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

__forceinline unsigned FindPtr(void* arr /* src: GUESS (medium) */, unsigned cnt /* src: GUESS (medium) */, long long v /* src: GUESS (medium) */) {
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

extern "C" void sub_1409f3b70(BSTEventSource* self /* src: GUESS (high) */, BSTEventSink* item /* src: GUESS (medium) */) {
    if (!item)
        return;
    LockHold hold((unsigned*)&self->lock);  // src: GUESS (medium)

    // flag at +0x50 selects which active array (+0x18 or +0x00) is used
    if (self->notifying) {
        void* activeArr = &self->pendingRegisters;  // src: GUESS (medium)
        if (FindPtr(activeArr, self->pendingRegisters.size, (long long)item) == 0xFFFFFFFFu)
            BSTArray_ActiveEffect_BSScrapArrayAllocator_Add(activeArr, &item);
    } else {
        void* activeArr = self;  // src: GUESS (medium)
        if (FindPtr(activeArr, self->sinks.size, (long long)item) == 0xFFFFFFFFu)
            BSTArray_ActiveEffect_BSScrapArrayAllocator_Add(activeArr, &item);
    }

    unsigned pendingCount = self->pendingUnregisters.size;  // src: GUESS (medium)
    unsigned pendingIdx = FindPtr(&self->pendingUnregisters, pendingCount, (long long)item);  // src: GUESS (medium)
    if (pendingIdx != 0xFFFFFFFFu) {
        unsigned tail = pendingCount - pendingIdx - 1;  // src: GUESS (low)
        unsigned moveCount = tail < 1u ? tail : 1u;  // src: GUESS (low)
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, pendingIdx, pendingCount - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
