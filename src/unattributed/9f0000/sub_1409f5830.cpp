// name: BSTCommonMessageQueue::RemoveMessage  // src: GUESS (confidence: medium) (takes a recursive lock, ensures the value is in an active array, then removes it from a pending arra)
// flags: -EHs
// sub_1409f5830: BSTCommonMessageQueue-style removal. Under the recursive spin lock at this+0x48, make sure the value is
// in the active pointer array (this+0x18 when the flag at +0x50 is set, else this+0x00; appended via sub_140408cd0
// when absent), then remove it from the pending array (this+0x30/+0x40, compacted via sub_140ce0980) if present.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_08cd0(void* arr, long long* val);  // 140408cd0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);

namespace {
// recursive owner/count lock (acquire = sub_1401b4d80)
struct LockHold {
    unsigned* p;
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

__forceinline unsigned FindPtr(void* arr /* src: GUESS (high) */, unsigned cnt /* src: GUESS (high) */, long long v /* src: GUESS (high) */) {
    unsigned f = 0xFFFFFFFFu;  // src: GUESS (medium) found index, or -1
    unsigned i = 0;  // src: GUESS (high) scan index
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

extern "C" void sub_1409f5830(BSTEventSource* self /* src: GUESS (medium) */, BSTEventSink* val /* src: GUESS (medium) */) {
    if (!val)
        return;
    LockHold hold((unsigned*)&self->lock);  // src: GUESS (low) RAII guard for the queue lock

    // flag at +0x50 selects which active array is searched
    if (self->notifying) {
        void* arr = &self->pendingRegisters;  // src: GUESS (high) active array when flag set
        if (FindPtr(arr, self->pendingRegisters.size, (long long)val) == 0xFFFFFFFFu)
            BSTArray_push_back_08cd0(arr, (long long*)&val);
    } else {
        void* arr = self;  // src: GUESS (high) active array when flag clear
        if (FindPtr(arr, self->sinks.size, (long long)val) == 0xFFFFFFFFu)
            BSTArray_push_back_08cd0(arr, (long long*)&val);
    }

    unsigned count = self->pendingUnregisters.size;  // src: GUESS (medium) pending element count
    unsigned idx = FindPtr(&self->pendingUnregisters, count, (long long)val);  // src: GUESS (medium) index in pending array
    if (idx != 0xFFFFFFFFu) {
        unsigned rem = count - idx - 1;  // src: GUESS (low) elements after idx
        unsigned n = rem < 1u ? rem : 1u;  // src: GUESS (low) elements to shift down
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, idx, count - n, n, 8);
        --self->pendingUnregisters.size;
    }
}
