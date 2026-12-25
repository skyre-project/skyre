// name: UnregisterItemFromLists  // src: GUESS (confidence: low) (scans lists at +0x10/+0x28 for item, removes it under BSSpinLock at +0x48, compacts array at +0x30)
// sub_140663130: remove a2 from the self list(s) under a lock guard, compact the array at +0x30, release the lock.
#include "types/BSTEventSource.h"
#include "types/BSWin32SystemUtility.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" unsigned BSTArray_AppendQword(char* a1, unsigned long long* a2);  // 140662060
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    void* p;
    __forceinline LockGuard(char* self) { BSAutoLock_BSSpinLock_ctor(&p, (volatile unsigned long*)(self + 0x48)); }
    __forceinline ~LockGuard() {
        unsigned* l = (unsigned*)p;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&l[1]);
                }
            }
        }
    }
};
}

extern "C" void sub_140663130(BSTEventSource* owner /* src: GUESS (low) */, BSWin32SystemUtility* item /* src: GUESS (medium) */) {
    if (!item)
        return;
    BSTEventSource* self = owner;
    BSWin32SystemUtility* itemCopy = item;  // address taken below, so keep a stack copy (src: GUESS (low))
    LockGuard g(((char*)self));
    unsigned foundIdx1;  // src: GUESS (medium)
    unsigned count1;  // src: GUESS (medium)
    unsigned i1;  // src: GUESS (medium)
    unsigned foundIdx0;  // src: GUESS (medium)
    unsigned count0;  // src: GUESS (medium)
    unsigned i0;  // src: GUESS (medium)
    unsigned foundIdx2;  // src: GUESS (medium)
    unsigned count2;  // src: GUESS (medium)
    unsigned i2;  // src: GUESS (medium)
    unsigned moveCount;  // src: GUESS (medium)
    BSTEventSource* listField;  // src: GUESS (low)

    if (self->notifying) {
        listField = (BSTEventSource*)&self->pendingRegisters;
        foundIdx1 = 0xFFFFFFFF;
        count1 = self->pendingRegisters.size;
        i1 = 0;
        if (count1) {
            while (foundIdx1 == 0xFFFFFFFF) {
                if (((void**)listField->sinks.items)[i1] == item)
                    foundIdx1 = i1;
                if (++i1 >= count1) {
                    if (foundIdx1 != 0xFFFFFFFF)
                        goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        foundIdx0 = 0xFFFFFFFF;
        count0 = self->sinks.size;
        i0 = 0;
        if (count0) {
            while (foundIdx0 == 0xFFFFFFFF) {
                if (((void**)self->sinks.items)[i0] == item)
                    foundIdx0 = i0;
                if (++i0 >= count0) {
                    if (foundIdx0 != 0xFFFFFFFF)
                        goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        listField = self;
    }
LABEL_17:
    BSTArray_AppendQword((char*)listField, (unsigned long long*)&itemCopy);  // src: GUESS (low)
LABEL_18:
    foundIdx2 = 0xFFFFFFFF;
    count2 = self->pendingUnregisters.size;
    i2 = 0;
    if (count2) {
        while (foundIdx2 == 0xFFFFFFFF) {
            if (((void**)self->pendingUnregisters.items)[i2] == item)
                foundIdx2 = i2;
            if (++i2 >= count2) {
                if (foundIdx2 == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        moveCount = 1;
        if (count2 - foundIdx2 == 1)
            moveCount = count2 - foundIdx2 - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, (char*)self->pendingUnregisters.data, foundIdx2, count2 - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
