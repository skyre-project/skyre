// name: BSTEventSource<SoulsTrapped::Event>::RegisterSink  // src: FO4_PDB (BSTEventSource<SoulsTrapped::Event>::RegisterSink, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.9; callees same 1, other 1)
// sub_1406db7c0: under the recursive lock at a1+0x48, add a2 to the primary array if absent (callee), then remove it from the a1+0x30 array (memmove helper).
#include "types/_nested.h"
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard /* src: GUESS (low) */, void* lock /* src: GUESS (low) */);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (low) */, void* base /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980
extern "C" void BSTArray_push_back_dac90(void* self /* src: GUESS (low) */, long long* v /* src: GUESS (low) */);  // 1406dac90

namespace {
struct LockGuard {
    void* p;  // src: GUESS (low) (lock owner slot filled by sub_140199fa0)
    LockGuard(volatile unsigned long* lk /* src: GUESS (low) */) { BSAutoLock_BSSpinLock_ctor(&p, (void*)lk); }
    ~LockGuard() {
        void* r = p;  // src: GUESS (medium) (lock word pointer)
        if (r) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)r)->owningThread == (long)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)r)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)r)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)r)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)r)->lockCount);
                }
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1406db7c0(BSTEventSource* self /* src: GUESS (high) */, long long item /* src: GUESS (medium) */) {
    unsigned foundIdx;  // src: GUESS (low) (index of item in primary array)
    unsigned count1;  // src: GUESS (low) (count at +0x28)
    unsigned registerIndex;  // src: GUESS (low) (loop index)
    unsigned foundIdx2;  // src: GUESS (low) (index of item in +0x18 fallback array)
    unsigned count2;  // src: GUESS (low) (count at +0x10)
    unsigned sinkIndex;  // src: GUESS (low) (loop index)
    unsigned foundIdx3;  // src: GUESS (low) (index of item in +0x30 array)
    unsigned count3;  // src: GUESS (low) (count at +0x40)
    unsigned unregisterIndex;  // src: GUESS (low) (loop index)
    unsigned shiftCount;  // src: GUESS (low) (elements to move after removal)
    BSTEventSource* listField;  // src: GUESS (low) (address of array pointer chosen for add)
    MiscStatIncrementer* itemCopy;  // src: GUESS (medium) (local copy of item passed by address)
    if (!item)
        return;
    itemCopy = (MiscStatIncrementer*)item;
    LockGuard g((volatile unsigned long*)&self->lock);  // src: GUESS (low) (scope guard for the recursive lock)
    if (self->notifying) {
        listField = (BSTEventSource*)&self->pendingRegisters;
        foundIdx = 0xFFFFFFFF;
        count1 = self->pendingRegisters.size;
        registerIndex = 0;
        if (count1) {
            while (foundIdx == 0xFFFFFFFF) {
                if (*(long long*)((long long*)listField->sinks.data + registerIndex) == item)
                    foundIdx = registerIndex;
                if (++registerIndex >= count1) {
                    if (foundIdx != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        foundIdx2 = 0xFFFFFFFF;
        count2 = self->sinks.size;
        sinkIndex = 0;
        if (count2) {
            while (foundIdx2 == 0xFFFFFFFF) {
                if (*(long long*)((long long*)self->sinks.data + sinkIndex) == item)
                    foundIdx2 = sinkIndex;
                if (++sinkIndex >= count2) {
                    if (foundIdx2 != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        listField = self;
    }
L17:
    BSTArray_push_back_dac90(listField, (long long*)&itemCopy);
L18:
    foundIdx3 = 0xFFFFFFFF;
    count3 = self->pendingUnregisters.size;
    unregisterIndex = 0;
    if (count3) {
        while (foundIdx3 == 0xFFFFFFFF) {
            if (*(long long*)((long long*)self->pendingUnregisters.data + unregisterIndex) == item)
                foundIdx3 = unregisterIndex;
            if (++unregisterIndex >= count3) {
                if (foundIdx3 == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        shiftCount = 1;
        if (count3 - foundIdx3 - 1 < shiftCount)
            shiftCount = count3 - foundIdx3 - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundIdx3, count3 - shiftCount, shiftCount, 8);
        --self->pendingUnregisters.size;
    }
}
