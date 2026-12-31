// name: BSTCommonMessageQueue::RemoveEntry  // src: GUESS (confidence: low) (locks at +0x48, adds to active array, then compacts the pending array removing the value)
// flags: -EHs
// sub_1409f42a0: BSTCommonMessageQueue-style removal. Under the recursive spin lock at this+0x48, make sure the value is
// in the active pointer array (this+0x18 when the flag at +0x50 is set, else this+0x00; appended via sub_14071d340
// when absent), then remove it from the pending array (this+0x30/+0x40, compacted via sub_140ce0980) if present.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_1d340(void* arr, void* val);  // 14071d340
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

__forceinline unsigned FindPtr(void* arr, unsigned cnt, long long v) {
    unsigned f = 0xFFFFFFFFu;
    unsigned i = 0;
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

extern "C" void sub_1409f42a0(BSTEventSource* self /* src: GUESS (medium) */, BSTEventSink* value /* src: GUESS (medium) */) {
    if (!value)
        return;
    LockHold hold((unsigned*)&self->lock);  // src: GUESS (medium)

    if (self->notifying) {
        void* activeArr = &self->pendingRegisters;  // src: GUESS (medium) active array selected by flag +0x50
        if (FindPtr(activeArr, self->pendingRegisters.size, (long long)value) == 0xFFFFFFFFu)
            BSTArray_push_back_1d340(activeArr, &value);
    } else {
        void* activeArr = self;  // src: GUESS (medium) active array selected by flag +0x50
        if (FindPtr(activeArr, self->sinks.size, (long long)value) == 0xFFFFFFFFu)
            BSTArray_push_back_1d340(activeArr, &value);
    }

    unsigned pendingCount = self->pendingUnregisters.size;  // src: GUESS (medium)
    unsigned pendingIdx = FindPtr(&self->pendingUnregisters, pendingCount, (long long)value);  // src: GUESS (medium)
    if (pendingIdx != 0xFFFFFFFFu) {
        unsigned tail = pendingCount - pendingIdx - 1;  // src: GUESS (medium) elements after the removed one
        unsigned moveCount = tail < 1u ? tail : 1u;  // src: GUESS (low)
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, pendingIdx, pendingCount - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
