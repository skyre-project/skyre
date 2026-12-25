// BSTEventSource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTEventSource.h
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, int idx, int tail, int n, int elem);  // 140ce0980
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
namespace {
struct AllocFunctor {
    void* vt;
    char* data;
    AllocFunctor(char* d) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), data(d) {}
    ~AllocFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};

// recursive spin-lock guard: owner thread id at +0, recursion count at +4
struct LockGuard {
    long long p;
    ~LockGuard() {
        clib::BSSpinLock* spinLock = (clib::BSSpinLock*)p;  // src: GUESS (confidence: medium)
        if (spinLock) {
            _mm_lfence();
            if (*(int*)spinLock == (int)GetCurrentThreadId()) {
                if (spinLock->lockCount == 1) {
                    *(int*)spinLock = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&spinLock->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&spinLock->lockCount);
                }
            }
        }
    }
};

// returns index of item in data[0..n), or 0xFFFFFFFF if absent
__forceinline unsigned findSlot(long long* data, unsigned n, long long item) {
    unsigned r = 0xFFFFFFFFu;
    unsigned i = 0;
    if (n) {
        while (r == 0xFFFFFFFFu) {
            r = i;
            if (data[i] != item)
                r = 0xFFFFFFFFu;
            ++i;
            if (i >= n)
                break;
        }
    }
    return r;
}
}

// sub_140d03100  name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (flushes pending add/remove sink lists, calls each sink's slot-1 handler until one returns non-zero, )
// sub_140d03100: event-source dispatch (BSTEventSource-style). a1 layout: +0x00 BSTArray<sink*> sinks
// (cap +8, size +0x10), +0x18 pending-add array (size +0x28), +0x30 pending-remove array (size +0x40),
// +0x48 lock, +0x50 "notifying" flag. Under the lock: flush the pending adds into the sink list, call every
// sink's slot-1 handler until one returns non-zero (skipping sinks queued for removal), then, if this was the
// outermost dispatch, apply the pending removals.
void BSTEventSource::SendEvent_140d03100(long long eventData /* src: GUESS (low) */) {
    SKD_FN(140d03100);
    LockGuard lg;
    lg.p = 0;
    BSAutoLock_BSSpinLock_ctor(&lg.p, &this->lock);
    char wasNotifying = *(char*)&this->notifying;  // src: GUESS (medium) outer dispatch already running
    *(char*)&this->notifying = 1;
    if (!wasNotifying && this->pendingRegisters.size) {
        unsigned pendingAddCount = this->pendingRegisters.size;  // src: GUESS (medium)
        if (pendingAddCount) {
            long long* pendingAddIt = (long long*)this->pendingRegisters.data;  // src: GUESS (medium)
            long long* pendingAddEnd = pendingAddIt + pendingAddCount;  // src: GUESS (medium)
            if (pendingAddEnd != pendingAddIt) {
                do {
                    unsigned sinkCount = this->sinks.size;  // src: GUESS (medium)
                    unsigned sinkIdx = findSlot((long long*)this->sinks.data, sinkCount, *pendingAddIt);  // src: GUESS (medium)
                    if (sinkIdx == 0xFFFFFFFFu) {
                        AllocFunctor allocator(((char*)this));  // src: GUESS (medium)
                        unsigned newIdx = BSTArrayBase_AddUninitialized(&this->sinks.size, &allocator, this->sinks.capacity, 8u);  // src: GUESS (medium)
                        if (newIdx != 0xFFFFFFFFu)
                            ((long long*)this->sinks.data)[newIdx] = *pendingAddIt;
                    }
                    ++pendingAddIt;
                } while (pendingAddIt != pendingAddEnd);
            }
        }
        if (this->pendingRegisters.data)
            this->pendingRegisters.size = 0;
    }
    unsigned sinkTotal = this->sinks.size;  // src: GUESS (medium)
    if (sinkTotal) {
        long long* sinkIt = (long long*)this->sinks.data;  // src: GUESS (medium)
        long long* sinkEnd = sinkIt + sinkTotal;  // src: GUESS (medium)
        int handled = 0;  // src: GUESS (medium) set once a sink returns non-zero
        if (sinkEnd != sinkIt) {
            do {
                if (handled)
                    break;
                unsigned pendingRemoveCount = this->pendingUnregisters.size;  // src: GUESS (medium)
                if (!pendingRemoveCount || findSlot((long long*)this->pendingUnregisters.data, pendingRemoveCount, *sinkIt) == 0xFFFFFFFFu) {
                    handled = ((BSTEventSink*)(*sinkIt))->ProcessEvent((const void*)eventData, this);
                }
                ++sinkIt;
            } while (sinkEnd != sinkIt);
        }
    }
    *(char*)&this->notifying = wasNotifying;
    if (!wasNotifying && this->pendingUnregisters.size) {
        unsigned removeCount = this->pendingUnregisters.size;  // src: GUESS (medium)
        if (removeCount) {
            long long* removeIt = (long long*)this->pendingUnregisters.data;  // src: GUESS (medium)
            for (long long* removeEnd = removeIt + removeCount; removeIt != removeEnd; ++removeIt) {  // src: GUESS (medium)
                unsigned curSinkCount = this->sinks.size;  // src: GUESS (medium)
                if (curSinkCount) {
                    unsigned removeIdx = findSlot((long long*)this->sinks.data, curSinkCount, *removeIt);  // src: GUESS (medium)
                    if (removeIdx == 0xFFFFFFFFu)
                        continue;
                    int shiftCount = 1;  // src: GUESS (medium)
                    if (curSinkCount - removeIdx == 1)
                        shiftCount = curSinkCount - removeIdx - 1;
                    BSTArrayBase_MoveItems(&this->sinks.size, this->sinks.data, removeIdx, curSinkCount - shiftCount, shiftCount, 8);
                    --this->sinks.size;
                }
            }
        }
        if (this->pendingUnregisters.data)
            this->pendingUnregisters.size = 0;
    }
}
