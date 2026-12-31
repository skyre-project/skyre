// name: LockedPointerSet::RemoveItem  // src: GUESS (confidence: low) (takes a recursive lock at +0x48, appends to a tracking list via BSTArray_Push, then erases the item )
// sub_14053d9b0: remove `item` from a locked container: under the recursive lock at +0x48, make sure it is
// recorded in the active list (list at +0x18/+0x28 when the flag at +0x50 is set, else list at +0x00/+0x10;
// appended via sub_1403e23d0 when absent), then erase it from the pointer array at +0x30/+0x40 (shift-down
// via sub_140ce0980, decrement the count).  No-op for a null item.
#include "types/BSTEventSource.h"
#include "types/SkyrimScript__QuestCallbackMgr.h"
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spin);  // 1401b4d80: recursive lock acquire
extern "C" unsigned int BSTArray_push_back_e23d0(void* list, void* pitem);  // 1403e23d0: append
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, int dst, int src, int count, int elemSize);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

namespace {
struct Lock {
    unsigned* p;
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

extern "C" void sub_14053d9b0(BSTEventSource* self /* src: GUESS (medium) */, SkyrimScript__QuestCallbackMgr* item /* src: GUESS (medium) */) {
    unsigned activeIdx;  // src: GUESS (low)  index of item in active list, 0xFFFFFFFF = absent
    unsigned activeCount;  // src: GUESS (medium)
    unsigned activePos;  // src: GUESS (low)
    unsigned listIdx;  // src: GUESS (low)  index of item in the fallback list
    unsigned listCount;  // src: GUESS (medium)
    unsigned listPos;  // src: GUESS (low)
    unsigned arrIdx;  // src: GUESS (medium)  index of item in the pointer array
    unsigned arrCount;  // src: GUESS (medium)
    unsigned arrPos;  // src: GUESS (low)
    int shiftCount;  // src: GUESS (medium)
    BSTEventSource* list;  // src: GUESS (medium)  list chosen for the append
    SkyrimScript__QuestCallbackMgr* itemSlot;  // src: GUESS (medium)  stack copy of item, passed by address

    if (!item) return;
    itemSlot = item;
    Lock lk((unsigned*)&self->lock);  // src: GUESS (medium)  RAII guard over the recursive lock
    if (self->notifying) {
        list = (BSTEventSource*)&self->pendingRegisters;
        activeIdx = 0xFFFFFFFF;
        activeCount = self->pendingRegisters.size;
        activePos = 0;
        if (activeCount) {
            while (activeIdx == 0xFFFFFFFF) {
                if (((long long*)list->sinks.data)[activePos] == (long long)item) activeIdx = activePos;
                if (++activePos >= activeCount) {
                    if (activeIdx != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        listIdx = 0xFFFFFFFF;
        listCount = self->sinks.size;
        listPos = 0;
        if (listCount) {
            while (listIdx == 0xFFFFFFFF) {
                if (((long long*)self->sinks.data)[listPos] == (long long)item) listIdx = listPos;
                if (++listPos >= listCount) {
                    if (listIdx != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        list = self;
    }
LABEL_17:
    BSTArray_push_back_e23d0(list, &itemSlot);
LABEL_18:
    arrIdx = 0xFFFFFFFF;
    arrCount = self->pendingUnregisters.size;
    arrPos = 0;
    if (arrCount) {
        while (arrIdx == 0xFFFFFFFF) {
            if (((long long*)self->pendingUnregisters.data)[arrPos] == (long long)item) arrIdx = arrPos;
            if (++arrPos >= arrCount) {
                if (arrIdx == 0xFFFFFFFF) return;
                break;
            }
        }
        shiftCount = 1;
        if (arrCount - arrIdx == 1) shiftCount = arrCount - arrIdx - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, arrIdx, arrCount - shiftCount, shiftCount, 8);
        --self->pendingUnregisters.size;
    }
}
