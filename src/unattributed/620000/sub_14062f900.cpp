// name: BSTEventSource<BSSaveDataEvent>::RegisterSink  // src: GUESS (confidence: high) (Locked add to sinks or pending registers, drops pending unregister; callers pass the save data utility's sinks)
// Removes a2 from one of two pointer arrays under a per-object lock, then from the a1+0x30 array (compacted via sub_140ce0980), releasing the lock on scope exit.
#include "types/_nested.h"
#include "types/BSGamerProfile.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_u64_push_back(void* self, unsigned long long* key);  // 14062e2e0

namespace {
struct LockGuard {
    void* p;
    __forceinline ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)p)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)p)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)p)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)p)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)p)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_14062f900(BSTEventSource* self /* src: GUESS (medium) */, BSGamerProfile* item /* src: GUESS (medium) */) {
    unsigned altIdx;  // src: GUESS (medium)
    unsigned altCount;  // src: GUESS (medium)
    unsigned i;  // src: GUESS (medium)
    unsigned mainIdx;  // src: GUESS (medium)
    unsigned mainCount;  // src: GUESS (medium)
    unsigned j;  // src: GUESS (medium)
    unsigned listIdx;  // src: GUESS (medium)
    unsigned listCount;  // src: GUESS (medium)
    unsigned k;  // src: GUESS (medium)
    BSTEventSource* container;  // src: GUESS (medium)
    BSGamerProfile* itemKey;  // src: GUESS (medium)
    if (!item)
        return;
    itemKey = item;
    LockGuard g;  // src: GUESS (high)
    BSAutoLock_BSSpinLock_ctor(&g.p, &self->lock);
    if (self->notifying) {
        container = (BSTEventSource*)&self->pendingRegisters;
        altIdx = 0xFFFFFFFF;
        altCount = self->pendingRegisters.size;
        i = 0;
        if (altCount) {
            while (altIdx == 0xFFFFFFFF) {
                if (((void**)container->sinks.data)[i] == item)
                    altIdx = i;
                if (++i >= altCount) {
                    if (altIdx != 0xFFFFFFFF)
                        goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        mainIdx = 0xFFFFFFFF;
        mainCount = self->sinks.size;
        j = 0;
        if (mainCount) {
            while (mainIdx == 0xFFFFFFFF) {
                if (((void**)self->sinks.data)[j] == item)
                    mainIdx = j;
                if (++j >= mainCount) {
                    if (mainIdx != 0xFFFFFFFF)
                        goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        container = self;
    }
LABEL_17:
    BSTArray_u64_push_back(container, (unsigned long long*)&itemKey);
LABEL_18:
    listIdx = 0xFFFFFFFF;
    listCount = self->pendingUnregisters.size;
    k = 0;
    if (listCount) {
        while (listIdx == 0xFFFFFFFF) {
            if (((void**)self->pendingUnregisters.data)[k] == item)
                listIdx = k;
            if (++k >= listCount) {
                if (listIdx == 0xFFFFFFFF)
                    goto LABEL_27;
                break;
            }
        }
        unsigned tailCount = listCount - listIdx - 1;  // src: GUESS (low)
        unsigned moveCount = 1;  // src: GUESS (low)
        if (tailCount < moveCount)
            moveCount = tailCount;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, listIdx, listCount - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
LABEL_27:;
}
