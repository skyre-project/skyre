// name: BSTCommonMessageQueue::RemoveItem  // src: GUESS (confidence: medium) (locks container at +0x48, appends to active/fallback list if absent, then erases item from pointer a)
// sub_1409f2ba0: BSTCommonMessageQueue-style container add/remove (same shape as sub_14053d9b0): remove `item` from a locked container: under the recursive lock at +0x48, make sure it is
// recorded in the active list (list at +0x18/+0x28 when the flag at +0x50 is set, else list at +0x00/+0x10;
// appended via sub_1402408a0 when absent), then erase it from the pointer array at +0x30/+0x40 (shift-down
// via sub_140ce0980, decrement the count).  No-op for a null item.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock /* src: GUESS (low) */, unsigned int spin /* src: GUESS (low) */);  // 1401b4d80: recursive lock acquire
extern "C" void BSTArray_push_back_408a0(void* list /* src: GUESS (low) */, void* pitem /* src: GUESS (low) */);  // 1402408a0: append
extern "C" void BSTArrayBase_MoveItems(void* arr /* src: GUESS (low) */, void* data /* src: GUESS (low) */, int dst /* src: GUESS (low) */, int src /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

namespace {
struct Lock {
    unsigned* p;  // src: GUESS (low) recursive lock word; [0] = owner thread, [1] = recursion count
    Lock(unsigned* l /* src: GUESS (low) */) {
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

extern "C" void sub_1409f2ba0(BSTEventSource* self /* src: GUESS (medium) */, BSTEventSink* item /* src: GUESS (medium) */) {
    unsigned activeIdx;  // src: GUESS (low) index of item in active list, 0xFFFFFFFF = absent
    unsigned activeCount;  // src: GUESS (medium) count at +0x28
    unsigned activeScan;  // src: GUESS (low) loop index over active list
    unsigned idx2;  // src: GUESS (low) index in fallback list, 0xFFFFFFFF = absent
    unsigned count2;  // src: GUESS (medium) count at +0x10
    unsigned scan2;  // src: GUESS (low) loop index over fallback list
    unsigned ptrIdx;  // src: GUESS (low) index of item in pointer array, 0xFFFFFFFF = absent
    unsigned ptrCount;  // src: GUESS (medium) count at +0x40
    unsigned scan3;  // src: GUESS (low) loop index over pointer array
    int shiftCount;  // src: GUESS (low) number of elements to shift down
    BSTEventSource* list;  // src: GUESS (medium) list chosen for the append
    BSTEventSink* itemSlot;  // src: GUESS (medium) stack copy of item passed by address

    if (!item) return;
    itemSlot = item;
    Lock lk((unsigned*)&self->lock);
    if (self->notifying) {
        list = (BSTEventSource*)&self->pendingRegisters;
        activeIdx = 0xFFFFFFFF;
        activeCount = self->pendingRegisters.size;
        activeScan = 0;
        if (activeCount) {
            while (activeIdx == 0xFFFFFFFF) {
                if (((long long*)list->sinks.data)[activeScan] == (long long)item) activeIdx = activeScan;
                if (++activeScan >= activeCount) {
                    if (activeIdx != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        idx2 = 0xFFFFFFFF;
        count2 = self->sinks.size;
        scan2 = 0;
        if (count2) {
            while (idx2 == 0xFFFFFFFF) {
                if (((long long*)self->sinks.data)[scan2] == (long long)item) idx2 = scan2;
                if (++scan2 >= count2) {
                    if (idx2 != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        list = self;
    }
LABEL_17:
    BSTArray_push_back_408a0(list, &itemSlot);
LABEL_18:
    ptrIdx = 0xFFFFFFFF;
    ptrCount = self->pendingUnregisters.size;
    scan3 = 0;
    if (ptrCount) {
        while (ptrIdx == 0xFFFFFFFF) {
            if (((long long*)self->pendingUnregisters.data)[scan3] == (long long)item) ptrIdx = scan3;
            if (++scan3 >= ptrCount) {
                if (ptrIdx == 0xFFFFFFFF) return;
                break;
            }
        }
        shiftCount = 1;
        if (ptrCount - ptrIdx == 1) shiftCount = ptrCount - ptrIdx - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, ptrIdx, ptrCount - shiftCount, shiftCount, 8);
        --self->pendingUnregisters.size;
    }
}
