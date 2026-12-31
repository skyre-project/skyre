// name: CriticalSectionQueue::RemoveQueuedItem  // src: GUESS (confidence: low) (locks self+0x48, inserts or finds item in one array, then removes it from the self+0x30 array)
// sub_1402d57d0: lock a1+0x48, find/insert a2 in a1+0x18 or a1 array, remove from a1+0x30 array, unlock.
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned long long BSTArray_push_back_d3c30(void* array, void* value);  // 1402d3c30
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    unsigned* lk;
    explicit LockGuard(char* owner /* src: GUESS (medium) */) : lk((unsigned*)(owner + 0x48)) { BSRecursiveLock_Lock(lk, 0); }
    ~LockGuard() {
        if (lk) {
            _mm_lfence();
            if (*(long*)lk == (long)GetCurrentThreadId()) {
                if (*(long*)(lk + 1) == 1) {
                    *lk = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lk + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lk + 1));
                }
            }
        }
    }
};
}

extern "C" void sub_1402d57d0(BSTEventSource* self /* src: GUESS (medium) */, s64 item /* src: GUESS (medium) */) {
    if (!item) return;
    u64 itemCopy = item;  // passed by address to sub_1402d3c30
    LockGuard g(((char*)self));
    unsigned altFound;  // src: GUESS (medium) -- search hit in the self+0x18 array
    unsigned altCount;  // src: GUESS (medium) -- count at self+0x28
    unsigned altIdx;  // src: GUESS (medium)
    unsigned mainFound;  // src: GUESS (medium) -- search hit in the self array
    unsigned mainCount;  // src: GUESS (medium) -- count at self+0x10
    unsigned mainIdx;  // src: GUESS (medium)
    unsigned queueFound;  // src: GUESS (medium) -- search hit in the self+0x30 array
    unsigned queueCount;  // src: GUESS (medium) -- count at self+0x40
    unsigned queueIdx;  // src: GUESS (medium)
    int tailShift;  // src: GUESS (low) -- 0 or 1 elements moved after the removed slot
    BSTEventSource* insertArr;  // src: GUESS (medium) -- array chosen for insertion
    if (self->notifying) {
        insertArr = (BSTEventSource*)&self->pendingRegisters;
        altFound = 0xFFFFFFFF;
        altCount = self->pendingRegisters.size;
        altIdx = 0;
        if (altCount) {
            while (altFound == 0xFFFFFFFF) {
                if ((((long long*)insertArr->sinks.data))[altIdx] == item) altFound = altIdx;
                if (++altIdx >= altCount) {
                    if (altFound != 0xFFFFFFFF) goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        mainFound = 0xFFFFFFFF;
        mainCount = self->sinks.size;
        mainIdx = 0;
        if (mainCount) {
            while (mainFound == 0xFFFFFFFF) {
                if ((((long long*)self->sinks.data))[mainIdx] == item) mainFound = mainIdx;
                if (++mainIdx >= mainCount) {
                    if (mainFound != 0xFFFFFFFF) goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        insertArr = self;
    }
L17:
    BSTArray_push_back_d3c30(insertArr, &itemCopy);
L18:
    queueFound = 0xFFFFFFFF;
    queueCount = self->pendingUnregisters.size;
    queueIdx = 0;
    if (queueCount) {
        while (queueFound == 0xFFFFFFFF) {
            if ((((long long*)self->pendingUnregisters.data))[queueIdx] == item) queueFound = queueIdx;
            if (++queueIdx >= queueCount) {
                if (queueFound == 0xFFFFFFFF) return;
                break;
            }
        }
        tailShift = 1;
        if (queueCount - queueFound == 1) tailShift = 0;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, queueFound, queueCount - tailShift, tailShift, 8);
        --self->pendingUnregisters.size;
    }
}
