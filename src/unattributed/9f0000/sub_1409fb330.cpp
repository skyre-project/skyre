// name: RemoveItemFromLockedArrays  // src: GUESS (confidence: low) (scans three pointer arrays for item under a recursive owner lock, then removes it)
// Lock-guarded removal of a pointer from up to three pointer arrays (a1+0x30, a1+0x00, a1+0x18) with a per-object recursive owner lock at a1+0x48.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_AppendPointer_08c60(void* list, void* item);  // 140408c60
extern "C" void BSTArrayBase_RemoveRange_f7370(BSTEventSource* self, unsigned idx, unsigned flag);  // 1409f7370
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockRelease {
    char* lockWord;  // src: GUESS (medium) (points at owner/recursion pair)
    __forceinline ~LockRelease() {
        if (lockWord) {
            _mm_lfence();
            if (((clib::BSSpinLock*)lockWord)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)lockWord)->lockCount == 1) {
                    ((clib::BSSpinLock*)lockWord)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockWord)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockWord)->lockCount);
                }
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409fb330(BSTEventSource* self /* src: GUESS (medium) */, BSTEventSink* item /* src: GUESS (medium) */) {
    if (item) {
        BSTEventSink* itemCopy = item;  // src: GUESS (low)
        char* lockWord = (char*)&self->lock;  // src: GUESS (low)
        LockRelease guard;  // src: GUESS (high) (RAII lock release)
        guard.lockWord = lockWord;
        unsigned foundIdx30;  // src: GUESS (medium)
        unsigned count30;  // src: GUESS (medium)
        unsigned unregisterSlot;  // src: GUESS (medium)
        unsigned foundIdx10;  // src: GUESS (medium)
        unsigned count10;  // src: GUESS (medium)
        unsigned sinkSlot;  // src: GUESS (medium)
        unsigned foundIdx18;  // src: GUESS (medium)
        unsigned count18;  // src: GUESS (medium)
        unsigned registerSlot;  // src: GUESS (medium)
        BSRecursiveLock_Lock(lockWord, 0);  // src: GUESS (low)
        if (self->notifying) {
            clib::BSTArray<void>* list30 = (clib::BSTArray<void>*)&self->pendingUnregisters;  // src: GUESS (medium) [retyped list30 -> clib::BSTArray<void>: GUESS (confidence: medium), read off the code]
            foundIdx30 = 0xFFFFFFFF;
            count30 = self->pendingUnregisters.size;
            unregisterSlot = 0;
            if (count30) {
                while (foundIdx30 == 0xFFFFFFFF) {
                    if (((void**)self->pendingUnregisters.items)[unregisterSlot] == item)
                        foundIdx30 = unregisterSlot;
                    if (++unregisterSlot >= count30) {
                        if (foundIdx30 != 0xFFFFFFFF)
                            break;
                        goto LABEL_9;
                    }
                }
            } else {
            LABEL_9:
                BSTArray_AppendPointer_08c60(list30, &itemCopy);  // src: GUESS (low)
            }
        } else {
            foundIdx10 = 0xFFFFFFFF;
            count10 = self->sinks.size;
            sinkSlot = 0;
            if (count10) {
                while (foundIdx10 == 0xFFFFFFFF) {
                    if (((void**)self->sinks.items)[sinkSlot] == item)
                        foundIdx10 = sinkSlot;
                    if (++sinkSlot >= count10) {
                        if (foundIdx10 == 0xFFFFFFFF)
                            goto LABEL_17;
                        break;
                    }
                }
                BSTArrayBase_RemoveRange_f7370(self, foundIdx10, 1u);
            }
        }
    LABEL_17:
        foundIdx18 = 0xFFFFFFFF;
        count18 = self->pendingRegisters.size;
        registerSlot = 0;
        if (count18) {
            while (foundIdx18 == 0xFFFFFFFF) {
                if (((void**)self->pendingRegisters.items)[registerSlot] == item)
                    foundIdx18 = registerSlot;
                if (++registerSlot >= count18) {
                    if (foundIdx18 == 0xFFFFFFFF)
                        goto LABEL_26;
                    break;
                }
            }
            {
                int shiftCount = 1;  // src: GUESS (medium) (elements to shift down)
                unsigned remaining = count18 - foundIdx18 - 1;  // src: GUESS (medium)
                if (remaining < (unsigned)shiftCount)
                    shiftCount = remaining;
                BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data, foundIdx18, count18 - shiftCount, shiftCount, 8);
            }
            --*(int*)&self->pendingRegisters.size;
        }
    LABEL_26:;
    }
}
