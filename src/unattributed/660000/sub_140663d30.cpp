// name: RemoveTargetFromLockedArrays  // src: GUESS (confidence: low) (takes per-object lock, removes target from up to two arrays via sub_140ce0980 shift, no class contex)
// sub_140663d30: remove a pointer from two arrays under a recursive per-object lock (guard released by RAII dtor).
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

// Opaque_140663d30_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140663d30_target;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int clib_BSTArray_void_push_back(void* self, void* pv);  // 140662370

namespace {
struct LockRef {
    void* lockWord;  // src: GUESS (low) (lock object pointer filled by sub_140199fa0)
    ~LockRef() {
        char* lock = (char*)lockWord;  // src: GUESS (low)
        if (lock) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)lock)->owningThread == (long)GetCurrentThreadId()) {  // owner thread id
                if (((volatile clib::BSSpinLock*)lock)->lockCount == 1) {  // recursion count is 1: release fully
                    ((volatile clib::BSSpinLock*)lock)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lock)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lock)->lockCount);  // nested: drop one level
                }
            }
        }
    }
};
}

extern "C" void sub_140663d30(BSTEventSource* self /* src: GUESS (medium) */, Opaque_140663d30_target* target /* src: GUESS (medium) */) {
    if (!target)
        return;
    LockRef g;  // src: GUESS (low) (RAII lock guard)
    Opaque_140663d30_target* targetCopy = target;  // src: GUESS (low) (address passed to sub_140662370)
    BSAutoLock_BSSpinLock_ctor(&g.lockWord, &self->lock);
    BSTEventSource* list;  // src: GUESS (medium) (array container chosen by flag at +0x50)
    unsigned int foundIdxA;  // src: GUESS (low) (index of target in first array)
    unsigned int countA;  // src: GUESS (low) (count at +0x28)
    unsigned int loopA;  // src: GUESS (low) (loop index)
    unsigned int foundIdxB;  // src: GUESS (low) (index of target in second array)
    unsigned int countB;  // src: GUESS (low) (count at +0x10)
    unsigned int loopB;  // src: GUESS (low) (loop index)
    unsigned int foundIdxC;  // src: GUESS (medium) (index of target in array at +0x30)
    unsigned int countC;  // src: GUESS (medium) (count at +0x40)
    unsigned int loopC;  // src: GUESS (low) (loop index)
    int shiftCount;  // src: GUESS (low) (number of elements to move)
    if (self->notifying) {
        list = (BSTEventSource*)&self->pendingRegisters;
        foundIdxA = 0xFFFFFFFF;
        countA = self->pendingRegisters.size;
        loopA = 0;
        if (countA) {
            while (foundIdxA == 0xFFFFFFFF) {
                if (((void**)list->sinks.data)[(size_t)loopA] == target)
                    foundIdxA = loopA;
                if (++loopA >= countA) {
                    if (foundIdxA != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        foundIdxB = 0xFFFFFFFF;
        countB = self->sinks.size;
        loopB = 0;
        if (countB) {
            while (foundIdxB == 0xFFFFFFFF) {
                if (((void**)self->sinks.data)[(size_t)loopB] == target)
                    foundIdxB = loopB;
                if (++loopB >= countB) {
                    if (foundIdxB != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        list = self;
    }
L17:
    clib_BSTArray_void_push_back(list, &targetCopy);  // src: GUESS (low)
L18:
    foundIdxC = 0xFFFFFFFF;
    countC = self->pendingUnregisters.size;
    loopC = 0;
    if (countC) {
        while (foundIdxC == 0xFFFFFFFF) {
            if (((void**)self->pendingUnregisters.data)[(size_t)loopC] == target)
                foundIdxC = loopC;
            if (++loopC >= countC) {
                if (foundIdxC == 0xFFFFFFFF)
                    goto L27;
                break;
            }
        }
        shiftCount = 1;
        if (countC - foundIdxC == 1)
            shiftCount = countC - foundIdxC - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundIdxC, countC - shiftCount, shiftCount, 8);
        --self->pendingUnregisters.size;
    }
L27:;
}
