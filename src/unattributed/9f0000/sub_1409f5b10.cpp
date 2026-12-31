// name: BSTCommonMessageQueue_RemoveItem  // src: GUESS (confidence: medium) (locks container at +0x48, ensures item in active or main list, then erases it from pointer array at )
// sub_1409f5b10: BSTCommonMessageQueue-style container add/remove (same shape as sub_14053d9b0): remove `item` from a locked container: under the recursive lock at +0x48, make sure it is
// recorded in the active list (list at +0x18/+0x28 when the flag at +0x50 is set, else list at +0x00/+0x10;
// appended via sub_140240980 when absent), then erase it from the pointer array at +0x30/+0x40 (shift-down
// via sub_140ce0980, decrement the count).  No-op for a null item.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spin);  // 1401b4d80: recursive lock acquire
extern "C" void BSTArray_push_back_40980(void* list, void* pitem);  // 140240980: append
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, int dst, int src, int count, int elemSize);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

namespace {
struct Lock {
    unsigned* p;
    Lock(unsigned* l) {
        p = l;
        BSRecursiveLock_Lock(l, 0);
    }
    ~Lock() {
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
}

extern "C" void sub_1409f5b10(BSTEventSource* self /* src: GUESS (high) */, BSTEventSink* item /* src: GUESS (high) */) {
    unsigned foundActive;  // src: GUESS (medium) index in active list, or 0xFFFFFFFF
    unsigned activeCount;  // src: GUESS (medium) count at +0x28
    unsigned activeIdx;  // src: GUESS (low) loop index
    unsigned foundMain;  // src: GUESS (medium) index in main list, or 0xFFFFFFFF
    unsigned mainCount;  // src: GUESS (medium) count at +0x10
    unsigned mainIdx;  // src: GUESS (low) loop index
    unsigned foundArr;  // src: GUESS (medium) index in pointer array, or 0xFFFFFFFF
    unsigned arrCount;  // src: GUESS (medium) count at +0x40
    unsigned arrIdx;  // src: GUESS (low) loop index
    int moveCount;  // src: GUESS (medium) number of elements to shift
    BSTEventSource* list;  // src: GUESS (medium) list that receives an append
    BSTEventSink* itemCopy;  // src: GUESS (medium) local copy of item passed by address

    if (!item) return;
    itemCopy = item;
    Lock lk((unsigned*)&self->lock);
    if (self->notifying) {
        list = (BSTEventSource*)&self->pendingRegisters;
        foundActive = 0xFFFFFFFF;
        activeCount = self->pendingRegisters.size;
        activeIdx = 0;
        if (activeCount) {
            while (foundActive == 0xFFFFFFFF) {
                if (((long long*)list->sinks.data)[activeIdx] == (long long)item) foundActive = activeIdx;
                if (++activeIdx >= activeCount) {
                    if (foundActive != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        foundMain = 0xFFFFFFFF;
        mainCount = self->sinks.size;
        mainIdx = 0;
        if (mainCount) {
            while (foundMain == 0xFFFFFFFF) {
                if (((long long*)self->sinks.data)[mainIdx] == (long long)item) foundMain = mainIdx;
                if (++mainIdx >= mainCount) {
                    if (foundMain != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        list = self;
    }
LABEL_17:
    BSTArray_push_back_40980(list, &itemCopy);
LABEL_18:
    foundArr = 0xFFFFFFFF;
    arrCount = self->pendingUnregisters.size;
    arrIdx = 0;
    if (arrCount) {
        while (foundArr == 0xFFFFFFFF) {
            if (((long long*)self->pendingUnregisters.data)[arrIdx] == (long long)item) foundArr = arrIdx;
            if (++arrIdx >= arrCount) {
                if (foundArr == 0xFFFFFFFF) return;
                break;
            }
        }
        moveCount = 1;
        if (arrCount - foundArr == 1) moveCount = arrCount - foundArr - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundArr, arrCount - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
