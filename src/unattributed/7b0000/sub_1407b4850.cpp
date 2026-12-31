// name: ReferenceSet::RemoveReference  // src: GUESS (confidence: low) (spin-lock guard, searches three pointer arrays for target, then removes it via sub_140ce0980)
// sub_1407b4850: find target in one of two arrays under lock, remove via sub_140ce0980, release lock guard (RAII).
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0: BSAutoLock<BSSpinLock>::BSAutoLock
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_push_back_b1e40(void* self, void** out);  // 1407b1e40

namespace {
struct LockRelease {
    void* g;  // src: GUESS (medium)
    ~LockRelease() {
        void* lockWord = g;  // src: GUESS (medium)
        if (lockWord) {
            _mm_lfence();
            if (*(volatile unsigned*)lockWord == GetCurrentThreadId()) {
                if (*((volatile unsigned*)lockWord + 1) == 1) {
                    *(unsigned*)lockWord = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)((char*)lockWord + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)((char*)lockWord + 4));
                }
            }
        }
    }
};
}

extern "C" void sub_1407b4850(BSTEventSource* self /* src: GUESS (medium) */, void* target /* src: GUESS (medium) */) {
    if (!target) return;
    void* holder = target;  // copy passed by address to sub_1407b1e40 (src: GUESS (low))
    LockRelease guard;  // src: GUESS (medium)
    unsigned foundIdx1;  // src: GUESS (medium)
    unsigned count1;  // src: GUESS (medium)
    unsigned scan1;  // src: GUESS (medium)
    unsigned foundIdx2;  // src: GUESS (medium)
    unsigned count2;  // src: GUESS (medium)
    unsigned scan2;  // src: GUESS (medium)
    unsigned foundIdx3;  // src: GUESS (medium)
    unsigned count3;  // src: GUESS (medium)
    unsigned scan3;  // src: GUESS (medium)
    BSTEventSource* arr;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&guard.g, (volatile unsigned long*)&self->lock);
    if (self->notifying) {
        arr = (BSTEventSource*)&self->pendingRegisters;
        foundIdx1 = 0xFFFFFFFF;
        count1 = self->pendingRegisters.size;
        scan1 = 0;
        if (count1) {
            while (foundIdx1 == 0xFFFFFFFF) {
                if (((void**)arr->sinks.data)[scan1] == target) foundIdx1 = scan1;
                if (++scan1 >= count1) {
                    if (foundIdx1 != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        foundIdx2 = 0xFFFFFFFF;
        count2 = self->sinks.size;
        scan2 = 0;
        if (count2) {
            while (foundIdx2 == 0xFFFFFFFF) {
                if (((void**)self->sinks.items)[scan2] == target) foundIdx2 = scan2;
                if (++scan2 >= count2) {
                    if (foundIdx2 != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        arr = self;
    }
LABEL_17:
    BSTArray_push_back_b1e40(arr, &holder);  // src: GUESS (low)
LABEL_18:
    foundIdx3 = 0xFFFFFFFF;
    count3 = self->pendingUnregisters.size;
    scan3 = 0;
    if (count3) {
        while (foundIdx3 == 0xFFFFFFFF) {
            if (((void**)self->pendingUnregisters.items)[scan3] == target) foundIdx3 = scan3;
            if (++scan3 >= count3) {
                if (foundIdx3 == 0xFFFFFFFF) return;
                break;
            }
        }
        {
            unsigned elemsAfter = count3 - foundIdx3 - 1;  // elements after the removed one  // src: GUESS (medium)
            int moveCount = 1;  // src: GUESS (low)
            if (elemsAfter < (unsigned)moveCount) moveCount = elemsAfter;
            BSTArrayBase_MoveItems(&self->pendingUnregisters.size, (char*)self->pendingUnregisters.data, foundIdx3, count3 - moveCount, moveCount, 8);
            --*(int*)&self->pendingUnregisters.size;
        }
    }
}
