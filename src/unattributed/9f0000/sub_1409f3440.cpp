// name: BSTCommonMessageQueue::RemoveItem  // src: GUESS (confidence: medium) (locks container at +0x48, records item in active/base list, then erases it from pointer array at +0x)
// sub_1409f3440: BSTCommonMessageQueue-style container add/remove (same shape as sub_14053d9b0): remove `item` from a locked container: under the recursive lock at +0x48, make sure it is
// recorded in the active list (list at +0x18/+0x28 when the flag at +0x50 is set, else list at +0x00/+0x10;
// appended via sub_1402f99a0 when absent), then erase it from the pointer array at +0x30/+0x40 (shift-down
// via sub_140ce0980, decrement the count).  No-op for a null item.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>
struct BSTEventSource;

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spin);  // 1401b4d80: recursive lock acquire
extern "C" void BSTArray_push_back_f99a0(BSTEventSource* list, void* pitem);  // 1402f99a0: append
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

extern "C" void sub_1409f3440(BSTEventSource* container /* src: GUESS (medium) */, BSTEventSink* item /* src: GUESS (high) */) {
    unsigned activeIdx;  // src: GUESS (low)
    unsigned activeCount;  // src: GUESS (low)
    unsigned i;  // src: GUESS (low)
    unsigned baseIdx;  // src: GUESS (low)
    unsigned baseCount;  // src: GUESS (low)
    unsigned j;  // src: GUESS (low)
    unsigned idx;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    unsigned k;  // src: GUESS (low)
    int n;  // src: GUESS (low)
    BSTEventSource* list;  // src: GUESS (medium)
    BSTEventSink* itemLocal;  // src: GUESS (medium) (address taken for list append)

    if (!item) return;
    itemLocal = item;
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
        baseIdx = 0xFFFFFFFF;
        baseCount = container->sinks.size;
        j = 0;
        if (baseCount) {
            while (baseIdx == 0xFFFFFFFF) {
                if (((long long*)container->sinks.data)[j] == (long long)item) baseIdx = j;
                if (++j >= baseCount) {
                    if (baseIdx != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        list = container;
    }
LABEL_17:
    BSTArray_push_back_f99a0(list, &itemLocal);
LABEL_18:
    idx = 0xFFFFFFFF;
    count = container->pendingUnregisters.size;
    k = 0;
    if (count) {
        while (idx == 0xFFFFFFFF) {
            if (((long long*)container->pendingUnregisters.data)[k] == (long long)item) idx = k;
            if (++k >= count) {
                if (idx == 0xFFFFFFFF) return;
                break;
            }
        }
        n = 1;
        if (count - idx == 1) n = count - idx - 1;
        BSTArrayBase_MoveItems(&container->pendingUnregisters.size, container->pendingUnregisters.data, idx, count - n, n, 8);
        --container->pendingUnregisters.size;
    }
}
