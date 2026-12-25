// flags: -EHs
// name: BSTCommonMessageQueue::RemovePending  // src: GUESS (confidence: medium) (lock-guarded array remove, pending compaction)
// sub_1409f28c0: BSTCommonMessageQueue-style removal. Under the recursive spin lock at this+0x48, make sure the value is
// in the active pointer array (this+0x18 when the flag at +0x50 is set, else this+0x00; appended via sub_1401b46a0
// when absent), then remove it from the pending array (this+0x30/+0x40, compacted via sub_140ce0980) if present.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int BSTArray_PushBackPointer_b46a0(void* arr /* src: GUESS (high) */, void* val /* src: GUESS (high) */);  // 1401b46a0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);

namespace {
// recursive owner/count lock (acquire = sub_1401b4d80)
struct LockHold {
    unsigned* lockWord;  // src: GUESS (medium)
    explicit LockHold(unsigned* l /* src: GUESS (high) */) : lockWord(l) { BSRecursiveLock_Lock(lockWord, 0); }
    ~LockHold() {
        if (lockWord) {
            _mm_lfence();
            if (*lockWord == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)lockWord)->lockCount == 1) {
                    *lockWord = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockWord)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockWord)->lockCount);
                }
            }
        }
    }
};

// linear search for v in the pointer array; returns index or 0xFFFFFFFF
__forceinline unsigned FindPtr(void* arr /* src: GUESS (high) */, unsigned cnt /* src: GUESS (high) */, long long v /* src: GUESS (high) */) {
    unsigned found = 0xFFFFFFFFu;  // src: GUESS (high)
    unsigned idx = 0;  // src: GUESS (high)
    if (cnt) {
        while (found == 0xFFFFFFFFu) {
            if (((long long*)*(void**)arr)[idx] == v)
                found = idx;
            ++idx;
            if (idx >= cnt)
                break;
        }
    }
    return found;  // src: GUESS (low)
}
}

extern "C" void sub_1409f28c0(BSTEventSource* self /* src: GUESS (high) */, BSTEventSink* val /* src: GUESS (high) */) {
    if (!val)
        return;
    LockHold hold((unsigned*)&self->lock);  // src: GUESS (high)

    if (self->notifying) {
        void* activeArr = &self->pendingRegisters;  // src: GUESS (medium)
        if (FindPtr(activeArr, self->pendingRegisters.size, (long long)val) == 0xFFFFFFFFu)
            BSTArray_PushBackPointer_b46a0(activeArr, &val);
    } else {
        void* activeArr = self;  // src: GUESS (medium)
        if (FindPtr(activeArr, self->sinks.size, (long long)val) == 0xFFFFFFFFu)
            BSTArray_PushBackPointer_b46a0(activeArr, &val);
    }

    unsigned pendingCount = self->pendingUnregisters.size;  // src: GUESS (medium)
    unsigned pendingIdx = FindPtr(&self->pendingUnregisters, pendingCount, (long long)val);  // src: GUESS (medium)
    if (pendingIdx != 0xFFFFFFFFu) {
        unsigned tail = pendingCount - pendingIdx - 1;  // src: GUESS (low)
        unsigned moveCount = tail < 1u ? tail : 1u;  // src: GUESS (low)
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, pendingIdx, pendingCount - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
