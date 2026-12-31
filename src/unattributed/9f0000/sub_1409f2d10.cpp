// name: BSTCommonMessageQueue::RemovePendingEntry  // src: GUESS (confidence: medium) (takes a recursive lock at +0x48, ensures value in active array, then compacts pending array at +0x30)
// flags: -EHs
// sub_1409f2d10: BSTCommonMessageQueue-style removal. Under the recursive spin lock at this+0x48, make sure the value is
// in the active pointer array (this+0x18 when the flag at +0x50 is set, else this+0x00; appended via sub_1406bcc00
// when absent), then remove it from the pending array (this+0x30/+0x40, compacted via sub_140ce0980) if present.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock /* src: GUESS (medium) */, unsigned int spins /* src: GUESS (low) */);  // 1401b4d80
extern "C" void BSTArray_push_back_bcc00(void* arr /* src: GUESS (medium) */, long long* val /* src: GUESS (medium) */);  // 1406bcc00
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);

namespace {
// recursive owner/count lock (acquire = sub_1401b4d80)
struct LockHold {
    unsigned* p;  // src: GUESS (medium) lock owner word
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

__forceinline unsigned FindPtr(void* arr /* src: GUESS (medium) */, unsigned cnt /* src: GUESS (medium) */, long long v /* src: GUESS (medium) */) {
    unsigned f = 0xFFFFFFFFu;  // src: GUESS (medium) found index, or -1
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

extern "C" void sub_1409f2d10(BSTEventSource* self /* src: GUESS (high) */, BSTEventSink* val /* src: GUESS (medium) */) {
    if (!val)
        return;
    LockHold hold((unsigned*)&self->lock);  // src: GUESS (medium) scoped recursive lock guard

    if (self->notifying) {
        void* arr = &self->pendingRegisters;  // src: GUESS (medium) active array when flag set
        if (FindPtr(arr, self->pendingRegisters.size, (long long)val) == 0xFFFFFFFFu)
            BSTArray_push_back_bcc00(arr, (long long*)&val);
    } else {
        void* arr = self;  // src: GUESS (medium) active array when flag clear
        if (FindPtr(arr, self->sinks.size, (long long)val) == 0xFFFFFFFFu)
            BSTArray_push_back_bcc00(arr, (long long*)&val);
    }

    unsigned pendCount = self->pendingUnregisters.size;  // src: GUESS (medium) pending array count
    unsigned pendIdx = FindPtr(&self->pendingUnregisters, pendCount, (long long)val);  // src: GUESS (medium) index of value in pending array
    if (pendIdx != 0xFFFFFFFFu) {
        unsigned rem = pendCount - pendIdx - 1;  // src: GUESS (low) elements after removed slot
        unsigned moveCnt = rem < 1u ? rem : 1u;  // src: GUESS (low) elements to shift down
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, pendIdx, pendCount - moveCnt, moveCnt, 8);
        --self->pendingUnregisters.size;
    }
}
