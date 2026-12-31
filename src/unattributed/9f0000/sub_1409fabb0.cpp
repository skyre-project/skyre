// name: RemoveTargetFromLockedArrays  // src: GUESS (confidence: low) (removes a 64-bit target from three arrays at +0x00/+0x18/+0x30 under the recursive lock at +0x48)
// sub_1409fabb0: remove a pointer from up to three pointer arrays in object, then release the recursive lock at +0x48.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" long long BSTArray_push_back_62220(void* array, void* value);  // 140662220
extern "C" void BSTArrayBase_RemoveRange_f7190(BSTEventSource* self, int index, unsigned int count);  // 1409f7190
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockRelease {
    unsigned* lock;  // src: GUESS (medium) recursive lock words: [0] owner thread, [1] depth
    __forceinline ~LockRelease() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lock + 1));
                }
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409fabb0(BSTEventSource* self /* src: GUESS (medium) */, BSTEventSink* target /* src: GUESS (medium) */) {
    BSTEventSink* targetCopy;  // src: GUESS (medium) address taken for sub_140662220
    unsigned idxArr2;  // src: GUESS (low) found index in +0x30 array
    unsigned count2;  // src: GUESS (low) count at +0x40
    unsigned unregisterIndex;  // src: GUESS (low) loop index
    unsigned idxArr1;  // src: GUESS (low) found index in +0x00 array
    unsigned count1;  // src: GUESS (low) count at +0x10
    unsigned sinkIndex;  // src: GUESS (low) loop index
    unsigned idxArr3;  // src: GUESS (low) found index in +0x18 array
    unsigned count3;  // src: GUESS (low) count at +0x28
    unsigned registerIndex;  // src: GUESS (low) loop index
    int shift;  // src: GUESS (low) elements to move
    if (!target)
        return;
    targetCopy = target;
    BSRecursiveLock_Lock(&self->lock, 0);
    // RAII: the lock at +0x48 is released on every exit path.
    LockRelease lockGuard;  // src: GUESS (medium) scope guard for the lock taken above
    lockGuard.lock = (unsigned*)&self->lock;
    if (self->notifying) {
        idxArr2 = 0xFFFFFFFF;
        count2 = self->pendingUnregisters.size;
        unregisterIndex = 0;
        if (count2) {
            while (idxArr2 == 0xFFFFFFFF) {
                if (((unsigned long long*)self->pendingUnregisters.data)[unregisterIndex] == (unsigned long long)target)
                    idxArr2 = unregisterIndex;
                if (++unregisterIndex >= count2) {
                    if (idxArr2 != 0xFFFFFFFF)
                        break;
                    goto LABEL_9;
                }
            }
        } else {
        LABEL_9:
            BSTArray_push_back_62220(&self->pendingUnregisters, &targetCopy);
        }
    } else {
        idxArr1 = 0xFFFFFFFF;
        count1 = self->sinks.size;
        sinkIndex = 0;
        if (count1) {
            while (idxArr1 == 0xFFFFFFFF) {
                if (((unsigned long long*)self->sinks.data)[sinkIndex] == (unsigned long long)target)
                    idxArr1 = sinkIndex;
                if (++sinkIndex >= count1) {
                    if (idxArr1 == 0xFFFFFFFF)
                        goto LABEL_17;
                    break;
                }
            }
            BSTArrayBase_RemoveRange_f7190(self, idxArr1, 1u);
        }
    }
LABEL_17:
    idxArr3 = 0xFFFFFFFF;
    count3 = self->pendingRegisters.size;
    registerIndex = 0;
    if (count3) {
        while (idxArr3 == 0xFFFFFFFF) {
            if (((unsigned long long*)self->pendingRegisters.data)[registerIndex] == (unsigned long long)target)
                idxArr3 = registerIndex;
            if (++registerIndex >= count3) {
                if (idxArr3 == 0xFFFFFFFF)
                    goto LABEL_26;
                break;
            }
        }
        shift = 1;
        if (count3 - idxArr3 == 1)
            shift = count3 - idxArr3 - 1;
        BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data, idxArr3, count3 - shift, shift, 8);
        --self->pendingRegisters.size;
    }
LABEL_26:;
}
