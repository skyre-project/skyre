// name: RefListLocked::AddUniqueAndRemove  // src: GUESS (confidence: low) (takes a recursive lock at +0x48, adds target to one pointer array if absent, then removes it from a )
// sub_1409f3890: lock-guarded search of two pointer arrays, then remove matching entry (recursive lock release on exit)
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock /* src: GUESS (medium) */, unsigned int spins /* src: GUESS (low) */);  // 1401b4d80
extern "C" void BSTArray_push_back_f9a10(void* self /* src: GUESS (medium) */, void* val /* src: GUESS (medium) */);  // 1402f9a10
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980

namespace {
struct RecLockGuard {
    unsigned* p;  // src: GUESS (medium)
    ~RecLockGuard() {
        if (p) {
            _mm_lfence();
            if (p[0] == (unsigned)GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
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

extern "C" void sub_1409f3890(BSTEventSource* self /* src: GUESS (medium) */, long long target /* src: GUESS (medium) */) {
    if (!target)
        return;
    s64 valueCopy = target;  // passed by address to sub_1402f9a10  // src: GUESS (medium)
    char* lockPtr = (char*)&self->lock;  // lock object at +0x48 (src: GUESS (low))
    BSRecursiveLock_Lock(lockPtr, 0);  // src: GUESS (low)
    RecLockGuard g = {(unsigned*)lockPtr};  // src: GUESS (low)

    unsigned matchIdx = 0xFFFFFFFFu;  // 0xFFFFFFFF = not found (src: GUESS (low))
    if (self->notifying) {
        unsigned count = self->pendingRegisters.size;  // src: GUESS (medium)
        unsigned idx = 0;  // src: GUESS (high)
        if (count) {
            do {
                if (matchIdx != 0xFFFFFFFFu) break;
                if (((long long*)self->pendingRegisters.data)[idx] == target)
                    matchIdx = idx;
                ++idx;
            } while (idx < count);
            if (matchIdx == 0xFFFFFFFFu)
                BSTArray_push_back_f9a10(&self->pendingRegisters, &valueCopy);
        } else {
            BSTArray_push_back_f9a10(&self->pendingRegisters, &valueCopy);
        }
    } else {
        unsigned count = self->sinks.size;  // src: GUESS (medium)
        unsigned idx = 0;  // src: GUESS (high)
        while (matchIdx == 0xFFFFFFFFu && idx < count) {
            if (((long long*)self->sinks.data)[idx] == target)
                matchIdx = idx;
            ++idx;
        }
        if (matchIdx == 0xFFFFFFFFu)
            BSTArray_push_back_f9a10(self, &valueCopy);
    }

    unsigned removeIdx = 0xFFFFFFFFu;  // 0xFFFFFFFF = not found (src: GUESS (low))
    unsigned size = self->pendingUnregisters.size;  // src: GUESS (medium)
    unsigned j = 0;  // src: GUESS (high)
    if (size) {
        for (; j < size && removeIdx == 0xFFFFFFFFu; ++j)
            if (((long long*)self->pendingUnregisters.data)[j] == target)
                removeIdx = j;
        if (removeIdx != 0xFFFFFFFFu) {
            int shiftCount = 1;  // src: GUESS (low)
            if (size - removeIdx == 1)
                shiftCount = size - removeIdx - 1;
            BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, removeIdx, size - shiftCount, shiftCount, 8);  // src: GUESS (low)
            --self->pendingUnregisters.size;
        }
    }
}
