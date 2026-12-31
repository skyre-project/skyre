// name: BSTCommonMessageQueue_RemoveItem  // src: GUESS (confidence: medium) (locks container at +0x48, ensures item is in active/root list via sub_140769da0, then erases it from)
// sub_1409f35b0: BSTCommonMessageQueue-style container add/remove (same shape as sub_14053d9b0): remove `item` from a locked container: under the recursive lock at +0x48, make sure it is
// recorded in the active list (list at +0x18/+0x28 when the flag at +0x50 is set, else list at +0x00/+0x10;
// appended via sub_140769da0 when absent), then erase it from the pointer array at +0x30/+0x40 (shift-down
// via sub_140ce0980, decrement the count).  No-op for a null item.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spin);  // 1401b4d80: recursive lock acquire
extern "C" unsigned int BSTArray_push_back_69da0(void* list, void* pitem);  // 140769da0: append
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

extern "C" void sub_1409f35b0(BSTEventSource* self /* src: GUESS (high) */, BSTEventSink* item /* src: GUESS (high) */) {
    unsigned activeIndex /* src: GUESS (medium) */;
    unsigned activeLen /* src: GUESS (medium) */;
    unsigned activeScan /* src: GUESS (low) */;
    unsigned rootIndex /* src: GUESS (medium) */;
    unsigned rootLen /* src: GUESS (medium) */;
    unsigned rootScan /* src: GUESS (low) */;
    unsigned arrIndex /* src: GUESS (medium) */;
    unsigned arrLen /* src: GUESS (medium) */;
    unsigned arrScan /* src: GUESS (low) */;
    int shiftLen /* src: GUESS (medium) */;
    BSTEventSource* targetList /* src: GUESS (medium) */;
    BSTEventSink* itemCopy /* src: GUESS (medium) */;

    if (!item) return;
    itemCopy = item;
    Lock lock((unsigned*)&self->lock);
    if (self->notifying) {
        targetList = (BSTEventSource*)&self->pendingRegisters;
        activeIndex = 0xFFFFFFFF;
        activeLen = self->pendingRegisters.size;
        activeScan = 0;
        if (activeLen) {
            while (activeIndex == 0xFFFFFFFF) {
                if (((BSTEventSink**)targetList->sinks.data)[activeScan] == item) activeIndex = activeScan;
                if (++activeScan >= activeLen) {
                    if (activeIndex != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        rootIndex = 0xFFFFFFFF;
        rootLen = self->sinks.size;
        rootScan = 0;
        if (rootLen) {
            while (rootIndex == 0xFFFFFFFF) {
                if (((BSTEventSink**)self->sinks.data)[rootScan] == item) rootIndex = rootScan;
                if (++rootScan >= rootLen) {
                    if (rootIndex != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        targetList = self;
    }
LABEL_17:
    BSTArray_push_back_69da0(targetList, &itemCopy);
LABEL_18:
    arrIndex = 0xFFFFFFFF;
    arrLen = self->pendingUnregisters.size;
    arrScan = 0;
    if (arrLen) {
        while (arrIndex == 0xFFFFFFFF) {
            if (((BSTEventSink**)self->pendingUnregisters.data)[arrScan] == item) arrIndex = arrScan;
            if (++arrScan >= arrLen) {
                if (arrIndex == 0xFFFFFFFF) return;
                break;
            }
        }
        shiftLen = 1;
        if (arrLen - arrIndex == 1) shiftLen = arrLen - arrIndex - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, arrIndex, arrLen - shiftLen, shiftLen, 8);
        --self->pendingUnregisters.size;
    }
}
