// name: BSTCommonMessageQueue::RemoveItem  // src: GUESS (confidence: medium) (takes recursive lock at +0x48, records item in active or base list, then erases it from pointer arra)
// sub_1409f4f90: BSTCommonMessageQueue-style container add/remove (same shape as sub_14053d9b0): remove `item` from a locked container: under the recursive lock at +0x48, make sure it is
// recorded in the active list (list at +0x18/+0x28 when the flag at +0x50 is set, else list at +0x00/+0x10;
// appended via sub_1403ae200 when absent), then erase it from the pointer array at +0x30/+0x40 (shift-down
// via sub_140ce0980, decrement the count).  No-op for a null item.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spin);  // 1401b4d80: recursive lock acquire
extern "C" void BSTArray_push_back_ae200(void* list, void* pitem);  // 1403ae200: append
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

extern "C" void sub_1409f4f90(BSTEventSource* self /* src: GUESS (high) */, BSTEventSink* item /* src: GUESS (high) */) {
    unsigned activeIdx;  // src: GUESS (medium) index of item in active list, 0xFFFFFFFF if absent
    unsigned activeCount;  // src: GUESS (medium) count at +0x28
    unsigned i;  // src: GUESS (high) loop index
    unsigned baseIdx;  // src: GUESS (medium) index of item in base list, 0xFFFFFFFF if absent
    unsigned baseCount;  // src: GUESS (medium) count at +0x10
    unsigned j;  // src: GUESS (high) loop index
    unsigned ptrIdx;  // src: GUESS (medium) index of item in pointer array, 0xFFFFFFFF if absent
    unsigned ptrCount;  // src: GUESS (medium) count at +0x40
    unsigned k;  // src: GUESS (high) loop index
    int moveCount;  // src: GUESS (medium) number of elements to shift down
    BSTEventSource* list;  // src: GUESS (medium) list that receives the append
    BSTEventSink* itemCopy;  // src: GUESS (high) local copy of item, its address is passed on

    if (!item) return;
    itemCopy = item;
    Lock guard((unsigned*)&self->lock);  // src: GUESS (low)
    if (self->notifying) {
        list = (BSTEventSource*)&self->pendingRegisters;
        activeIdx = 0xFFFFFFFF;
        activeCount = self->pendingRegisters.size;
        i = 0;
        if (activeCount) {
            while (activeIdx == 0xFFFFFFFF) {
                if (((long long*)list->sinks.data)[i] == (long long)item) activeIdx = i;
                if (++i >= activeCount) {
                    if (activeIdx != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        baseIdx = 0xFFFFFFFF;
        baseCount = self->sinks.size;
        j = 0;
        if (baseCount) {
            while (baseIdx == 0xFFFFFFFF) {
                if (((long long*)self->sinks.data)[j] == (long long)item) baseIdx = j;
                if (++j >= baseCount) {
                    if (baseIdx != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        list = self;
    }
LABEL_17:
    BSTArray_push_back_ae200(list, &itemCopy);
LABEL_18:
    ptrIdx = 0xFFFFFFFF;
    ptrCount = self->pendingUnregisters.size;
    k = 0;
    if (ptrCount) {
        while (ptrIdx == 0xFFFFFFFF) {
            if (((long long*)self->pendingUnregisters.data)[k] == (long long)item) ptrIdx = k;
            if (++k >= ptrCount) {
                if (ptrIdx == 0xFFFFFFFF) return;
                break;
            }
        }
        moveCount = 1;
        if (ptrCount - ptrIdx == 1) moveCount = ptrCount - ptrIdx - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, ptrIdx, ptrCount - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
