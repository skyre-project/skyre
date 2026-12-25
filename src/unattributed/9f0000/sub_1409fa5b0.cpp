// name: RemoveEntryFromLists  // src: GUESS (confidence: low) (removes entry from two pointer arrays under owner lock at +0x48, releasing it via scope guard)
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>
// sub_1409fa5b0: remove a thread-owned entry from two pointer-array lists at owner and release the owner lock at owner+0x48.
// Callees by known name: sub_1401b4d80 = BSRecursiveLock::Lock, sub_1403ad430 = BSTArray_AppendPointerSlot,
// sub_1409f7010 = Array_RemoveRange, sub_140ce0980 = ArrayBase::MoveElements.
extern "C" void BSRecursiveLock_Lock(void* lock /* src: GUESS (medium) */, unsigned int spins /* src: GUESS (medium) */);  // 1401b4d80
extern "C" unsigned BSTArray_AppendPointerSlot(char* list /* src: GUESS (medium) */, void** item /* src: GUESS (medium) */);  // 1403ad430
extern "C" void Array_RemoveRange_f7010(BSTEventSource* self, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (low) */);  // 1409f7010
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);

namespace {
struct LockRelease {
    long long p;
    ~LockRelease() {
        if (p) {
            _mm_lfence();
            if (((clib::BSSpinLock*)p)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)p)->lockCount == 1) {
                    ((clib::BSSpinLock*)p)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)p)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)p)->lockCount);
                }
            }
        }
    }
};

// Linear search; returns the index of v in arr, or 0xFFFFFFFF if absent.
__forceinline unsigned FindIdx(long long* arr /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, long long v /* src: GUESS (medium) */) {
    unsigned r = 0xFFFFFFFF;
    for (unsigned i = 0; i < n; i++) {
        if (arr[i] == v) {
            r = i;
            break;
        }
    }
    return r;
}
}

extern "C" void sub_1409fa5b0(BSTEventSource* owner /* src: GUESS (medium) */, BSTEventSink* entry /* src: GUESS (medium) */) {
    if (!entry) return;
    BSTEventSink* entryCopy = entry;  // address taken below, kept as a local copy
    BSRecursiveLock_Lock(&owner->lock, 0);
    LockRelease lockGuard = {(long long)&owner->lock};  // releases the owner lock at scope exit (src: GUESS (low))
    if (owner->notifying) {
        unsigned idx = FindIdx((long long*)owner->pendingUnregisters.data, owner->pendingUnregisters.size, (long long)entry);  // src: GUESS (medium)
        if (idx == 0xFFFFFFFF)
            BSTArray_AppendPointerSlot((char*)&owner->pendingUnregisters, (void**)&entryCopy);
    } else {
        unsigned idx = FindIdx((long long*)owner->sinks.data, owner->sinks.size, (long long)entry);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFF)
            Array_RemoveRange_f7010(owner, idx, 1u);
    }
    unsigned tailIdx = FindIdx((long long*)owner->pendingRegisters.data, owner->pendingRegisters.size, (long long)entry);  // src: GUESS (medium)
    if (tailIdx != 0xFFFFFFFF) {
        unsigned count = owner->pendingRegisters.size;  // src: GUESS (medium)
        int shift = 1;  // src: GUESS (low)
        if (count - tailIdx == 1)
            shift = count - tailIdx - 1;
        BSTArrayBase_MoveItems((void*)&owner->pendingRegisters.size, owner->pendingRegisters.data, tailIdx, count - shift, shift, 8);
        --owner->pendingRegisters.size;
    }
}
