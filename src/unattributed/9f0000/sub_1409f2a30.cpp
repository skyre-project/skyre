// name: BSTCommonMessageQueue::RemoveItem  // src: GUESS (confidence: low) (locks +0x48, appends to active list when +0x50 set, then erases item from pointer array at +0x30 and)
// sub_1409f2a30: BSTCommonMessageQueue-style container add/remove (same shape as sub_14053d9b0): remove `item` from a locked container: under the recursive lock at +0x48, make sure it is
// recorded in the active list (list at +0x18/+0x28 when the flag at +0x50 is set, else list at +0x00/+0x10;
// appended via sub_140564990 when absent), then erase it from the pointer array at +0x30/+0x40 (shift-down
// via sub_140ce0980, decrement the count).  No-op for a null item.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock /* src: GUESS (high) */, unsigned int spin /* src: GUESS (high) */);  // 1401b4d80: recursive lock acquire
extern "C" unsigned int BSTArray_PushBackQword_64990(void* list /* src: GUESS (high) */, void* pitem /* src: GUESS (high) */);  // 140564990: append
extern "C" void BSTArrayBase_MoveItems(void* arr /* src: GUESS (high) */, void* data /* src: GUESS (high) */, int dst /* src: GUESS (high) */, int src /* src: GUESS (high) */, int count /* src: GUESS (high) */, int elemSize /* src: GUESS (high) */);  // 140ce0980: shift-down move
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

namespace {
struct Lock {
    unsigned* p;  // src: GUESS (medium) lock word pointer
    Lock(unsigned* l /* src: GUESS (high) */) {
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

extern "C" void sub_1409f2a30(BSTEventSource* self /* src: GUESS (high) */, BSTEventSink* item /* src: GUESS (high) */) {
    unsigned activeIdx;  // src: GUESS (medium) index of item in active list, -1 if absent
    unsigned activeCount;  // src: GUESS (medium) count at +0x28
    unsigned arrIdx0;  // src: GUESS (low) scan index into the active list
    unsigned scanIdx;  // src: GUESS (low) loop counter
    unsigned freeCount;  // src: GUESS (low) scratch
    unsigned listIdx;  // src: GUESS (medium) index of item in pointer array, -1 if absent
    unsigned listCount;  // src: GUESS (medium) count at +0x40
    unsigned scanIdx2;  // src: GUESS (low) loop counter
    unsigned pos;  // src: GUESS (medium) position of item to erase
    unsigned tailCount;  // src: GUESS (low) elements to shift
    int shiftLen;  // src: GUESS (medium) elements moved by shift-down
    BSTEventSource* activeList;  // src: GUESS (medium) list to append to
    BSTEventSink* itemCopy;  // src: GUESS (high) local copy whose address is passed to append

    if (!item) return;
    itemCopy = item;
    Lock lk((unsigned*)&self->lock);  // src: GUESS (medium) RAII guard for the container lock
    if (self->notifying) {
        activeList = (BSTEventSource*)&self->pendingRegisters;
        activeIdx = 0xFFFFFFFF;
        activeCount = self->pendingRegisters.size;
        arrIdx0 = 0;
        if (activeCount) {
            while (activeIdx == 0xFFFFFFFF) {
                if (((long long*)activeList->sinks.data)[arrIdx0] == (long long)item) activeIdx = arrIdx0;
                if (++arrIdx0 >= activeCount) {
                    if (activeIdx != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        freeCount = 0xFFFFFFFF;
        arrIdx0 = self->sinks.size;
        scanIdx = 0;
        if (arrIdx0) {
            while (freeCount == 0xFFFFFFFF) {
                if (((long long*)self->sinks.data)[scanIdx] == (long long)item) freeCount = scanIdx;
                if (++scanIdx >= arrIdx0) {
                    if (freeCount != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        activeList = self;
    }
LABEL_17:
    BSTArray_PushBackQword_64990(activeList, &itemCopy);
LABEL_18:
    listIdx = 0xFFFFFFFF;
    listCount = self->pendingUnregisters.size;
    scanIdx2 = 0;
    if (listCount) {
        while (listIdx == 0xFFFFFFFF) {
            if (((long long*)self->pendingUnregisters.data)[scanIdx2] == (long long)item) listIdx = scanIdx2;
            if (++scanIdx2 >= listCount) {
                if (listIdx == 0xFFFFFFFF) return;
                break;
            }
        }
        shiftLen = 1;
        if (listCount - listIdx == 1) shiftLen = listCount - listIdx - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, listIdx, listCount - shiftLen, shiftLen, 8);
        --self->pendingUnregisters.size;
    }
}
