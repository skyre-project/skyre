// name: BSTCommonMessageQueue::RemoveItem  // src: GUESS (confidence: medium) (takes the item under a recursive lock, ensures it is recorded in a list, then erases it from the poi)
// sub_1409f46f0: BSTCommonMessageQueue-style container add/remove (same shape as sub_14053d9b0): remove `item` from a locked container: under the recursive lock at +0x48, make sure it is
// recorded in the active list (list at +0x18/+0x28 when the flag at +0x50 is set, else list at +0x00/+0x10;
// appended via sub_14053d1c0 when absent), then erase it from the pointer array at +0x30/+0x40 (shift-down
// via sub_140ce0980, decrement the count).  No-op for a null item.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spin);  // 1401b4d80: recursive lock acquire
extern "C" long long BSTArray_push_back_3d1c0(void* list, void* pitem);  // 14053d1c0: append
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

extern "C" void sub_1409f46f0(BSTEventSource* container /* src: GUESS (medium) */, BSTEventSink* item /* src: GUESS (medium) */) {
    unsigned activeIdx;  // src: GUESS (low) index of item in active list, 0xFFFFFFFF = absent
    unsigned activeCount;  // src: GUESS (medium) count at +0x28
    unsigned i;  // src: GUESS (low) loop index
    unsigned legacyIdx;  // src: GUESS (low) index of item in +0x00 list
    unsigned legacyCount;  // src: GUESS (medium) count at +0x10
    unsigned j;  // src: GUESS (low) loop index
    unsigned foundIdx;  // src: GUESS (medium) index of item in pointer array
    unsigned arrCount;  // src: GUESS (medium) count at +0x40
    unsigned k;  // src: GUESS (low) loop index
    int shiftCount;  // src: GUESS (low) number of elements moved
    BSTEventSource* list;  // src: GUESS (medium) list to append into
    BSTEventSink* itemSlot;  // src: GUESS (medium) local copy of item whose address is passed on

    if (!item) return;
    itemSlot = item;
    Lock lk((unsigned*)&container->lock);
    if (container->notifying) {
        list = (BSTEventSource*)&container->pendingRegisters;
        activeIdx = 0xFFFFFFFF;
        activeCount = container->pendingRegisters.size;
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
        legacyIdx = 0xFFFFFFFF;
        legacyCount = container->sinks.size;
        j = 0;
        if (legacyCount) {
            while (legacyIdx == 0xFFFFFFFF) {
                if (((long long*)container->sinks.data)[j] == (long long)item) legacyIdx = j;
                if (++j >= legacyCount) {
                    if (legacyIdx != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        list = container;
    }
LABEL_17:
    BSTArray_push_back_3d1c0(list, &itemSlot);
LABEL_18:
    foundIdx = 0xFFFFFFFF;
    arrCount = container->pendingUnregisters.size;
    k = 0;
    if (arrCount) {
        while (foundIdx == 0xFFFFFFFF) {
            if (((long long*)container->pendingUnregisters.data)[k] == (long long)item) foundIdx = k;
            if (++k >= arrCount) {
                if (foundIdx == 0xFFFFFFFF) return;
                break;
            }
        }
        shiftCount = 1;
        if (arrCount - foundIdx == 1) shiftCount = arrCount - foundIdx - 1;
        BSTArrayBase_MoveItems(&container->pendingUnregisters.size, container->pendingUnregisters.data, foundIdx, arrCount - shiftCount, shiftCount, 8);
        --container->pendingUnregisters.size;
    }
}
