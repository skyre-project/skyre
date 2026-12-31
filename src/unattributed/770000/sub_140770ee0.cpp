// name: RemoveItemFromLockedContainer  // src: GUESS (confidence: low) (locks at +0x48, appends to active or base list, then erases item from the pointer array at +0x30 wit)
// sub_140770ee0: (same shape as sub_14053d9b0 but the lock guard is built by sub_140199fa0) remove `item` from a locked container: under the recursive lock at +0x48, make sure it is
// recorded in the active list (list at +0x18/+0x28 when the flag at +0x50 is set, else list at +0x00/+0x10;
// appended via sub_14024a730 when absent), then erase it from the pointer array at +0x30/+0x40 (shift-down
// via sub_140ce0980, decrement the count).  No-op for a null item.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guardSlot /* src: GUESS (low) */, void* lock /* src: GUESS (low) */);  // 140199fa0: lock guard: acquire lock, store it in *guardSlot
extern "C" unsigned int BSTArray_push_back_4a730(void* list /* src: GUESS (low) */, void* pitem /* src: GUESS (low) */);  // 14024a730: append
extern "C" void BSTArrayBase_MoveItems(void* arr /* src: GUESS (low) */, void* data /* src: GUESS (low) */, int dst /* src: GUESS (low) */, int src /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

namespace {
struct Lock {
    unsigned* p;
    Lock(void* l /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(&p, l); }  // guard for the lock at +0x48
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

extern "C" void sub_140770ee0(BSTEventSource* self /* src: GUESS (medium) */, BSTEventSink* item /* src: GUESS (medium) */) {
    unsigned activeIdx /* src: GUESS (low) */;  // index of item in active list, or -1
    unsigned activeCount /* src: GUESS (low) */;
    unsigned i /* src: GUESS (high) */;
    unsigned listIdx /* src: GUESS (low) */;  // index of item in base list, or -1
    unsigned listCount /* src: GUESS (low) */;
    unsigned j /* src: GUESS (high) */;
    unsigned arrIdx /* src: GUESS (medium) */;  // index of item in pointer array, or -1
    unsigned arrCount /* src: GUESS (medium) */;
    unsigned k /* src: GUESS (high) */;
    int shift /* src: GUESS (medium) */;  // number of elements to shift down
    BSTEventSource* list /* src: GUESS (medium) */;  // list receiving the append
    BSTEventSink* itemSlot /* src: GUESS (medium) */;  // stack copy of item, passed by address

    if (!item) return;
    itemSlot = item;
    Lock lk /* src: GUESS (medium) */ (((char*)&self->lock));  // RAII guard, released at scope exit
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
        listIdx = 0xFFFFFFFF;
        listCount = self->sinks.size;
        j = 0;
        if (listCount) {
            while (listIdx == 0xFFFFFFFF) {
                if (((long long*)self->sinks.data)[j] == (long long)item) listIdx = j;
                if (++j >= listCount) {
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
    BSTArray_push_back_4a730(list, &itemSlot);
LABEL_18:
    arrIdx = 0xFFFFFFFF;
    arrCount = self->pendingUnregisters.size;
    k = 0;
    if (arrCount) {
        while (arrIdx == 0xFFFFFFFF) {
            if (((long long*)self->pendingUnregisters.data)[k] == (long long)item) arrIdx = k;
            if (++k >= arrCount) {
                if (arrIdx == 0xFFFFFFFF) return;
                break;
            }
        }
        shift = 1;
        if (arrCount - arrIdx == 1) shift = arrCount - arrIdx - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, arrIdx, arrCount - shift, shift, 8);
        --self->pendingUnregisters.size;
    }
}
