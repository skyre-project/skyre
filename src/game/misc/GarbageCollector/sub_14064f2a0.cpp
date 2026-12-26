// name: GarbageCollector::RemoveEntry  // src: GUESS (confidence: low) (locks, finds key in array at +0x38, compacts, decrements count at +0x48, unlocks)
#include "types/GarbageCollection.h"
#include <windows.h>
#include <intrin.h>
#include "types/GarbageCollector.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" unsigned sub_14064f2a0(GarbageCollector* self /* src: GUESS (high) */, unsigned* key /* src: GUESS (medium) */) {
    GarbageCollection* gcData;  // src: GUESS (medium)
    unsigned scanIdx;  // src: GUESS (high)
    unsigned matchIdx;  // src: GUESS (medium)
    unsigned entryCount;  // src: GUESS (medium)
    unsigned idxTmp;  // src: GUESS (low)
    unsigned removeCount;  // src: GUESS (low)
    unsigned* countPtr;  // src: GUESS (medium)
    unsigned* lockWords;  // src: GUESS (medium)
    unsigned threadId;  // src: GUESS (high)

    // Acquire the spin lock stored in the GC object.
    BSRecursiveLock_Lock(self->garbageCollection, 0);
    gcData = self->garbageCollection;
    scanIdx = 0;
    matchIdx = 0xFFFFFFFF;
    entryCount = gcData->queuedRefHandles.size;
    if (entryCount) {
        while (matchIdx == 0xFFFFFFFF) {
            matchIdx = scanIdx;
            idxTmp = scanIdx++;
            if (((unsigned*)gcData->queuedRefHandles.data)[idxTmp] != *key)
                matchIdx = 0xFFFFFFFF;
            if (scanIdx >= entryCount) {
                if (matchIdx == 0xFFFFFFFF)
                    goto LABEL_10;
                break;
            }
        }
        countPtr = &gcData->queuedRefHandles.size;
        {
            unsigned t = entryCount - matchIdx - 1;
            removeCount = (t < 1) ? t : 1;
        }
        BSTArrayBase_MoveItems(&gcData->queuedRefHandles.size, gcData->queuedRefHandles.data, matchIdx, entryCount - removeCount, removeCount, 4);
        --*countPtr;
    }
LABEL_10:
    // Release the lock if this thread owns it (recursive count in lockWords[1]).
    lockWords = (unsigned*)self->garbageCollection;
    _mm_lfence();
    threadId = GetCurrentThreadId();
    if (*lockWords == threadId) {
        if (lockWords[1] == 1) {
            *lockWords = 0;
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)(lockWords + 1), 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)(lockWords + 1));
        }
    }
    return threadId;  // src: GUESS (low)
}
