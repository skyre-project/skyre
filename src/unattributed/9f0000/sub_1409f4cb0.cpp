// name: BSTCommonMessageQueue::RemoveItem  // src: GUESS (confidence: medium) (takes recursive lock at +0x48, ensures item is in active list, then erases it from the pointer array)
// sub_1409f4cb0: BSTCommonMessageQueue-style container add/remove (same shape as sub_14053d9b0): remove `item` from a locked container: under the recursive lock at +0x48, make sure it is
// recorded in the active list (list at +0x18/+0x28 when the flag at +0x50 is set, else list at +0x00/+0x10;
// appended via sub_1403ad430 when absent), then erase it from the pointer array at +0x30/+0x40 (shift-down
// via sub_140ce0980, decrement the count).  No-op for a null item.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spin);  // 1401b4d80: recursive lock acquire
extern "C" void BSTArray_AppendPointerSlot(void* list, void* pitem);  // 1403ad430: append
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409f4cb0(BSTEventSource* self /* src: GUESS (medium) */, BSTEventSink* item /* src: GUESS (high) */) {
    unsigned activeIdx;  // src: GUESS (medium) index of item in active list, -1 if absent
    unsigned activeCount;  // src: GUESS (medium) count at +0x28
    unsigned i;  // src: GUESS (low) loop index
    unsigned idx2;  // src: GUESS (medium) index of item in list at +0x10
    unsigned count;  // src: GUESS (medium) count at +0x10
    unsigned sinkIndex;  // src: GUESS (low) loop index
    unsigned ptrIdx;  // src: GUESS (medium) index of item in pointer array at +0x30
    unsigned ptrCount;  // src: GUESS (medium) count at +0x40
    unsigned j;  // src: GUESS (low) loop index
    int shiftCount;  // src: GUESS (medium) number of elements to shift down
    BSTEventSource* list;  // src: GUESS (medium) list that receives the append
    BSTEventSink* itemCopy;  // src: GUESS (medium) local copy of item whose address is passed on

    if (!item) return;
    itemCopy = item;
    Lock lk((unsigned*)&self->lock);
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
        idx2 = 0xFFFFFFFF;
        count = self->sinks.size;
        sinkIndex = 0;
        if (count) {
            while (idx2 == 0xFFFFFFFF) {
                if (((long long*)self->sinks.data)[sinkIndex] == (long long)item) idx2 = sinkIndex;
                if (++sinkIndex >= count) {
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
    BSTArray_AppendPointerSlot(list, &itemCopy);
LABEL_18:
    ptrIdx = 0xFFFFFFFF;
    ptrCount = self->pendingUnregisters.size;
    j = 0;
    if (ptrCount) {
        while (ptrIdx == 0xFFFFFFFF) {
            if (((long long*)self->pendingUnregisters.data)[j] == (long long)item) ptrIdx = j;
            if (++j >= ptrCount) {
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
