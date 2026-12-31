// name: RemovePointerFromTrackedArrays  // src: GUESS (confidence: low) (scans two arrays under a thread-owned lock at self+0x48, removes matched pointer via shift and count)
// Removes a pointer from the two tracked arrays under the lock at self+0x48 (sub_1409f3720).
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_d0aa0(void* arr, void* val);  // 1406d0aa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    unsigned* p;
    __forceinline LockGuard(unsigned* l) : p(l) { BSRecursiveLock_Lock(p, 0); }
    __forceinline ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                if (*(p + 1) == 1) {
                    *p = 0;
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

extern "C" void sub_1409f3720(BSTEventSource* self /* src: GUESS (medium) */, BSTEventSink* target /* src: GUESS (medium) */) {
    if (!target)
        return;
    BSTEventSink* targetCopy = target;  // src: GUESS (medium) (address taken for sub_1406d0aa0)
    LockGuard g((unsigned*)&self->lock);

    BSTEventSource* arr;  // src: GUESS (medium) (first tracked array, self+0x18 or self)
    unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium) (index of target in first array)
    if (self->notifying) {
        arr = (BSTEventSource*)&self->pendingRegisters;
        unsigned count = self->pendingRegisters.size;  // src: GUESS (medium) (element count)
        if (count) {
            long long* base = (long long*)arr->sinks.data;
            unsigned i = 0;  // src: GUESS (high) (loop index)
            do {
                if (foundIdx != 0xFFFFFFFF) break;
                if (base[i] == (long long)target) foundIdx = i;
                i++;
            } while (i < count);
            if (foundIdx != 0xFFFFFFFF) goto second;
        }
        BSTArray_push_back_d0aa0(arr, &targetCopy);
    } else {
        arr = self;
        unsigned count = self->sinks.size;  // src: GUESS (medium) (element count)
        if (count) {
            long long* base = (long long*)self->sinks.data;
            unsigned i = 0;  // src: GUESS (high) (loop index)
            do {
                if (foundIdx != 0xFFFFFFFF) break;
                if (base[i] == (long long)target) foundIdx = i;
                i++;
            } while (i < count);
            if (foundIdx != 0xFFFFFFFF) goto second;
        }
        BSTArray_push_back_d0aa0(arr, &targetCopy);
    }

second: {
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) (index of target in second array)
    unsigned cnt = self->pendingUnregisters.size;  // src: GUESS (medium) (element count)
    if (cnt) {
        long long* base = (long long*)self->pendingUnregisters.data;
        unsigned j = 0;  // src: GUESS (high) (loop index)
        do {
            if (idx != 0xFFFFFFFF) break;
            if (base[j] == (long long)target) idx = j;
            j++;
        } while (j < cnt);
        if (idx != 0xFFFFFFFF) {
            unsigned tmp = cnt - idx - 1;  // src: GUESS (medium) (elements after idx)
            unsigned moveCount = tmp < 1 ? tmp : 1;  // src: GUESS (low) (clamped shift count)
            BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, idx, cnt - moveCount, moveCount, 8);
            --self->pendingUnregisters.size;
        }
    }
}
}
