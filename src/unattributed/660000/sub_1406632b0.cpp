// name: HandleListManager::RemoveHandle  // src: GUESS (confidence: low) (takes a 64-bit key under a spinlock at +0x48, scans and erases from several arrays)
// Locked list remove: find a2 in one of two arrays, erase it, release the owner lock guard.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include "types/BSMusicManager.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_push_back_620d0(void* self, void* p);  // 1406620d0

namespace {
struct LockHold {
    void* lockWord;  // src: GUESS (medium) lock word written by BSAutoLock
    __forceinline ~LockHold() {
        void* v = lockWord;
        if (v) {
            _mm_lfence();
            if (((clib::BSSpinLock*)v)->owningThread == GetCurrentThreadId()) {
                if (*((unsigned int*)v + 1) == 1) {
                    ((clib::BSSpinLock*)v)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)v)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)v)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_1406632b0(BSTEventSource* self /* src: GUESS (high) */, BSMusicManager* target /* src: GUESS (medium) */) {
    unsigned int foundIdx1;  // src: GUESS (medium)
    unsigned int count1;  // src: GUESS (medium)
    unsigned int idx1;  // src: GUESS (medium)
    unsigned int foundIdx2;  // src: GUESS (medium)
    unsigned int count2;  // src: GUESS (medium)
    unsigned int idx2;  // src: GUESS (medium)
    unsigned int foundIdx3;  // src: GUESS (medium)
    unsigned int count3;  // src: GUESS (medium)
    unsigned int idx3;  // src: GUESS (medium)
    BSTEventSource* listBase;  // src: GUESS (medium) slot holding the array pointer to erase from
    BSMusicManager* keyCopy;  // src: GUESS (medium) stack copy passed by address
    if (!target)
        return;
    keyCopy = target;
    LockHold lockHold;  // src: GUESS (low)
    BSAutoLock_BSSpinLock_ctor(&lockHold.lockWord, &self->lock);  // src: GUESS (low)
    if (self->notifying) {
        listBase = (BSTEventSource*)&self->pendingRegisters;
        foundIdx1 = 0xFFFFFFFFu;
        count1 = self->pendingRegisters.size;
        idx1 = 0;
        if (count1) {
            while (foundIdx1 == 0xFFFFFFFFu) {
                if (((unsigned long long*)listBase->sinks.data)[idx1] == (unsigned long long)target)
                    foundIdx1 = idx1;
                if (++idx1 >= count1) {
                    if (foundIdx1 != 0xFFFFFFFFu)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        foundIdx2 = 0xFFFFFFFFu;
        count2 = self->sinks.size;
        idx2 = 0;
        if (count2) {
            while (foundIdx2 == 0xFFFFFFFFu) {
                if (((unsigned long long*)self->sinks.data)[idx2] == (unsigned long long)target)
                    foundIdx2 = idx2;
                if (++idx2 >= count2) {
                    if (foundIdx2 != 0xFFFFFFFFu)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        listBase = self;
    }
L17:
    BSTArray_push_back_620d0(listBase, &keyCopy);
L18:
    foundIdx3 = 0xFFFFFFFFu;
    count3 = self->pendingUnregisters.size;
    idx3 = 0;
    if (count3) {
        while (foundIdx3 == 0xFFFFFFFFu) {
            if (((unsigned long long*)self->pendingUnregisters.data)[idx3] == (unsigned long long)target)
                foundIdx3 = idx3;
            if (++idx3 >= count3) {
                if (foundIdx3 == 0xFFFFFFFFu)
                    goto L27;
                break;
            }
        }
        unsigned int copyCount = 1;  // src: GUESS (medium) elements shifted down after the erased one
        unsigned int tailCount = count3 - foundIdx3 - 1;  // src: GUESS (medium) elements after the hit
        if (tailCount < copyCount)
            copyCount = tailCount;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundIdx3, count3 - copyCount, copyCount, 8);
        --self->pendingUnregisters.size;
    }
L27:;
}
