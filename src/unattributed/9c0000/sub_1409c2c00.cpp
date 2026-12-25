// name: RemoveItemFromLockedLists  // src: GUESS (confidence: low) (removes a u64 item from one of two arrays under a spinlock at +0x48, then compacts the array at +0x3)
// Removes item from one of two pointer arrays (guarded by lock at +0x48), compacts array at +0x30, then releases the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include "types/SkyrimScript__PathingCallbackMgr.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned BSTArray_BSTEventSink_BSPathEvent_BSTArrayHeapAllocator_Add(char* slotBase /* src: GUESS (medium) */, unsigned long long* itemCopy /* src: GUESS (medium) */);  // 1409c2b40
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    void* p;  // src: GUESS (low)
    __forceinline LockGuard(char* self /* src: GUESS (medium) */) {
        BSAutoLock_BSSpinLock_ctor(&p, self + 0x48);
    }
    __forceinline ~LockGuard() {
        void* v = p;  // src: GUESS (low)
        if (v) {
            _mm_lfence();
            if (((clib::BSSpinLock*)v)->owningThread == GetCurrentThreadId()) {
                if (*((unsigned int*)v + 1) == 1) {
                    ((clib::BSSpinLock*)v)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)v)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)v)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_1409c2c00(BSTEventSource* self /* src: GUESS (medium) */, SkyrimScript__PathingCallbackMgr* item /* src: GUESS (medium) */) {
    BSTEventSource* slotBase;  // src: GUESS (medium)
    unsigned int idxA;  // src: GUESS (low)
    unsigned int countA;  // src: GUESS (low)
    unsigned int iA;  // src: GUESS (low)
    unsigned int idxB;  // src: GUESS (low)
    unsigned int countB;  // src: GUESS (low)
    unsigned int iB;  // src: GUESS (low)
    unsigned int idx;  // src: GUESS (medium)
    unsigned int count;  // src: GUESS (medium)
    unsigned int i;  // src: GUESS (low)
    int shiftCount;  // src: GUESS (medium)
    SkyrimScript__PathingCallbackMgr* itemCopy;  // src: GUESS (medium)

    if (!item)
        return;
    itemCopy = item;
    LockGuard g(((char*)self));
    if (self->notifying) {
        slotBase = (BSTEventSource*)&self->pendingRegisters;
        idxA = 0xFFFFFFFF;
        countA = self->pendingRegisters.size;
        iA = 0;
        if (countA) {
            while (idxA == 0xFFFFFFFF) {
                if (((unsigned long long*)slotBase->sinks.data)[iA] == (unsigned long long)item)
                    idxA = iA;
                if (++iA >= countA) {
                    if (idxA != 0xFFFFFFFF)
                        goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        idxB = 0xFFFFFFFF;
        countB = self->sinks.size;
        iB = 0;
        if (countB) {
            while (idxB == 0xFFFFFFFF) {
                if (((unsigned long long*)self->sinks.data)[iB] == (unsigned long long)item)
                    idxB = iB;
                if (++iB >= countB) {
                    if (idxB != 0xFFFFFFFF)
                        goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        slotBase = self;
    }
LABEL_17:
    BSTArray_BSTEventSink_BSPathEvent_BSTArrayHeapAllocator_Add((char*)slotBase, (unsigned long long*)&itemCopy);
LABEL_18:
    idx = 0xFFFFFFFF;
    count = self->pendingUnregisters.size;
    i = 0;
    if (count) {
        while (idx == 0xFFFFFFFF) {
            if (((unsigned long long*)self->pendingUnregisters.data)[i] == (unsigned long long)item)
                idx = i;
            if (++i >= count) {
                if (idx == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        shiftCount = 1;
        if (count - idx == 1)
            shiftCount = count - idx - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, idx, count - shiftCount, shiftCount, 8);
        --self->pendingUnregisters.size;
    }
}
