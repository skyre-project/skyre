// name: BSTEventSource<TESFurnitureEvent>::RegisterSink  // src: GUESS (confidence: high) (Locked add to sinks; callers pass the script event holder's source at 0x528 and TESFurnitureEvent sinks)
// sub_1407b49d0: remove an entry from two pointer arrays under a per-object lock, then release the lock guard.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0: BSAutoLock<BSSpinLock>::BSAutoLock
extern "C" void BSTArray_push_back_35af0(long long* self, unsigned long long* v);  // 140735af0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    void* p;
    __forceinline ~LockGuard() {
        unsigned int* lockObj = (unsigned int*)p;  // src: GUESS (medium) (spin lock owner/count word)
        if (lockObj) {
            _mm_lfence();
            // Release the spin lock only if this thread owns it; recursive holds just decrement the count.
            if (((volatile clib::BSSpinLock*)lockObj)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)lockObj)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)lockObj)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockObj)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockObj)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_1407b49d0(BSTEventSource* object /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    BSTEventSource* self = object;
    BSTEventSource* removeTarget;  // src: GUESS (low) (array struct passed to the remover)
    unsigned int foundIdx;  // src: GUESS (low) (index of key in first array)
    unsigned int count1;  // src: GUESS (low) (element count of first array)
    unsigned int i;  // src: GUESS (low) (scan index)
    unsigned int foundIdx2;  // src: GUESS (low) (index of key in second array)
    unsigned int foundIdx3;  // src: GUESS (low) (index of key in second array, alt path)
    unsigned int count2;  // src: GUESS (medium) (element count of array at +0x30)
    unsigned int j;  // src: GUESS (low) (scan index)
    unsigned int shiftCount;  // src: GUESS (low) (number of elements to shift down)
    if (!key)
        return;
    LockGuard g;
    BSAutoLock_BSSpinLock_ctor(&g.p, &self->lock);
    if (self->notifying) {
        removeTarget = (BSTEventSource*)&self->pendingRegisters;
        foundIdx = 0xFFFFFFFF;
        count1 = self->pendingRegisters.size;
        i = 0;
        if (count1) {
            while (foundIdx == 0xFFFFFFFF) {
                if ((((unsigned long long*)removeTarget->sinks.data))[i] == key)
                    foundIdx = i;
                i++;
                if (i >= count1) {
                    if (foundIdx != 0xFFFFFFFF)
                        goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
        goto LABEL_17;
    } else {
        foundIdx2 = 0xFFFFFFFF;
        i = self->sinks.size;
        foundIdx = 0;
        if (i) {
            while (foundIdx2 == 0xFFFFFFFF) {
                if ((((unsigned long long*)self->sinks.data))[foundIdx] == key)
                    foundIdx2 = foundIdx;
                foundIdx++;
                if (foundIdx >= i) {
                    if (foundIdx2 != 0xFFFFFFFF)
                        goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        removeTarget = self;
    }
LABEL_17:
    BSTArray_push_back_35af0((long long*)removeTarget, &key);
LABEL_18:
    foundIdx3 = 0xFFFFFFFF;
    count2 = self->pendingUnregisters.size;
    j = 0;
    if (count2) {
        while (foundIdx3 == 0xFFFFFFFF) {
            if ((((unsigned long long*)self->pendingUnregisters.data))[j] == key)
                foundIdx3 = j;
            if (++j >= count2) {
                if (foundIdx3 == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        shiftCount = 1;
        if (count2 - foundIdx3 == 1)
            shiftCount = count2 - foundIdx3 - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundIdx3, count2 - shiftCount, shiftCount, 8);
        --self->pendingUnregisters.size;
    }
}
