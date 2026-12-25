// name: BSTCommonMessageQueue::RemoveItem  // src: GUESS (confidence: medium) (takes recursive lock at +0x48, ensures item is in active or flagless list, then erases it from the p)
// sub_1409f4410: BSTCommonMessageQueue-style container add/remove (same shape as sub_14053d9b0): remove `item` from a locked container: under the recursive lock at +0x48, make sure it is
// recorded in the active list (list at +0x18/+0x28 when the flag at +0x50 is set, else list at +0x00/+0x10;
// appended via sub_14038ed90 when absent), then erase it from the pointer array at +0x30/+0x40 (shift-down
// via sub_140ce0980, decrement the count).  No-op for a null item.
#include "types/BSTEventSource.h"
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spin);  // 1401b4d80: recursive lock acquire
extern "C" unsigned int BSTArray_Add_8ed90(void* list, void* pitem);  // 14038ed90: append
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

extern "C" void sub_1409f4410(BSTEventSource* self /* src: GUESS (high) */, long long item /* src: GUESS (high) */) {
    unsigned activeFound;  // src: GUESS (medium) index of item in active list, 0xFFFFFFFF if absent (flag set)
    unsigned activeCount;  // src: GUESS (medium) count at +0x28 (flag set)
    unsigned i;  // src: GUESS (high) loop index for active list scan
    unsigned foundFlagless;  // src: GUESS (medium) index of item in list at +0x00 (flag clear)
    unsigned listCount;  // src: GUESS (medium) count at +0x10 (flag clear)
    unsigned j;  // src: GUESS (high) loop index for flagless list scan
    unsigned arrFound;  // src: GUESS (medium) index of item in pointer array at +0x30
    unsigned arrCount;  // src: GUESS (high) count at +0x40
    unsigned k;  // src: GUESS (high) loop index for pointer array scan
    int shiftCount;  // src: GUESS (medium) number of elements to shift down
    BSTEventSource* list;  // src: GUESS (medium) list chosen for append
    s64 itemSlot;  // src: GUESS (medium) stack copy of item, passed by address

    if (!item) return;
    itemSlot = item;
    Lock lk((unsigned*)&self->lock);
    if (self->notifying) {
        list = (BSTEventSource*)&self->pendingRegisters;
        activeFound = 0xFFFFFFFF;
        activeCount = self->pendingRegisters.size;
        i = 0;
        if (activeCount) {
            while (activeFound == 0xFFFFFFFF) {
                if (((long long*)list->sinks.data)[i] == item) activeFound = i;
                if (++i >= activeCount) {
                    if (activeFound != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        foundFlagless = 0xFFFFFFFF;
        listCount = self->sinks.size;
        j = 0;
        if (listCount) {
            while (foundFlagless == 0xFFFFFFFF) {
                if (((long long*)self->sinks.data)[j] == item) foundFlagless = j;
                if (++j >= listCount) {
                    if (foundFlagless != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        list = self;
    }
LABEL_17:
    BSTArray_Add_8ed90(list, &itemSlot);
LABEL_18:
    arrFound = 0xFFFFFFFF;
    arrCount = self->pendingUnregisters.size;
    k = 0;
    if (arrCount) {
        while (arrFound == 0xFFFFFFFF) {
            if (((long long*)self->pendingUnregisters.data)[k] == item) arrFound = k;
            if (++k >= arrCount) {
                if (arrFound == 0xFFFFFFFF) return;
                break;
            }
        }
        shiftCount = 1;
        if (arrCount - arrFound == 1) shiftCount = arrCount - arrFound - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, arrFound, arrCount - shiftCount, shiftCount, 8);
        --self->pendingUnregisters.size;
    }
}
