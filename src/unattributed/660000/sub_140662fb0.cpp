// name: RemoveKeyFromLockedPointerArrays  // src: GUESS (confidence: low) (scans three pointer arrays for key, removes it under a BSAutoLock at self+0x48; class owner unclear)
// Remove key from self's pointer arrays under a thread-owned guard, then release the guard.
#include "types/BSTEventSource.h"
#include "types/BGSImpactManager.h"
#include <windows.h>
#include <intrin.h>

// Opaque_140662fb0_guard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140662fb0_guard;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_push_back_61ff0(void* self, void** pkey);  // 140661ff0

extern "C" void sub_140662fb0(BSTEventSource* self, BGSImpactManager* key) {
    if (!key)
        return;
    BGSImpactManager* keyCopy = key;  // src: GUESS (medium) copy whose address is passed to sub_140661ff0
    Opaque_140662fb0_guard* guard;  // src: GUESS (high) BSAutoLock<BSSpinLock> storage
    BSAutoLock_BSSpinLock_ctor(&guard, &self->lock);
    unsigned int foundIdxA;  // src: GUESS (medium) index of key in array at +0x18, or -1
    unsigned int countA;  // src: GUESS (medium) element count at +0x28
    unsigned int i;  // src: GUESS (medium) loop index
    unsigned int foundIdxB;  // src: GUESS (medium) index of key in array at +0x00, or -1
    unsigned int countB;  // src: GUESS (medium) element count at +0x10
    unsigned int j;  // src: GUESS (medium) loop index
    unsigned int foundIdxC;  // src: GUESS (medium) index of key in array at +0x30, or -1
    unsigned int countC;  // src: GUESS (medium) element count at +0x40
    unsigned int k;  // src: GUESS (medium) loop index
    BSTEventSource* slots;  // src: GUESS (medium) array header chosen for removal
    if (self->notifying) {
        slots = (BSTEventSource*)&self->pendingRegisters;
        foundIdxA = 0xFFFFFFFFu;
        countA = self->pendingRegisters.size;
        i = 0;
        if (countA) {
            while (foundIdxA == 0xFFFFFFFFu) {
                if (((void**)slots->sinks.data)[(size_t)i] == (void*)key)
                    foundIdxA = i;
                if (++i >= countA) {
                    if (foundIdxA != 0xFFFFFFFFu)
                        goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        foundIdxB = 0xFFFFFFFFu;
        countB = self->sinks.size;
        j = 0;
        if (countB) {
            while (foundIdxB == 0xFFFFFFFFu) {
                if (((void**)self->sinks.data)[(size_t)j] == (void*)key)
                    foundIdxB = j;
                if (++j >= countB) {
                    if (foundIdxB != 0xFFFFFFFFu)
                        goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        slots = self;
    }
LABEL_17:
    BSTArray_push_back_61ff0(slots, (void**)&keyCopy);
LABEL_18:
    foundIdxC = 0xFFFFFFFFu;
    countC = self->pendingUnregisters.size;
    k = 0;
    if (countC) {
        while (foundIdxC == 0xFFFFFFFFu) {
            if (((void**)self->pendingUnregisters.data)[(size_t)k] == (void*)key)
                foundIdxC = k;
            if (++k >= countC) {
                if (foundIdxC == 0xFFFFFFFFu)
                    goto LABEL_27;
                break;
            }
        }
        int shiftCount = 1;  // src: GUESS (medium) number of elements to move down
        if (countC - foundIdxC == 1)
            shiftCount = countC - foundIdxC - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundIdxC, countC - shiftCount, shiftCount, 8);
        --self->pendingUnregisters.size;
    }
LABEL_27:
    volatile long* lockOwner = (volatile long*)guard;  // src: GUESS (medium) lock object; [0]=owner thread id, [1]=recursion count
    if (lockOwner) {
        _mm_lfence();
        if (*(volatile unsigned long*)lockOwner == GetCurrentThreadId()) {
            if (lockOwner[1] == 1) {
                *(volatile long*)lockOwner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(lockOwner + 1, 0, 1);
            } else {
                _InterlockedDecrement(lockOwner + 1);
            }
        }
    }
}
