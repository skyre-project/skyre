// name: RemoveFromGuardedArrays  // src: GUESS (confidence: low) (locks self+0x48, searches and removes val from pointer arrays at self+0x30 and self+0x18, appends if)
// Removes a pointer from the guarded arrays (sub_1406d2110), releasing the lock guard on exit.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArray_push_back_d09c0(char* arr, long long* val);  // 1406d09c0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_RemoveRange_d1dd0(BSTEventSource* self, int idx, unsigned int flag);  // 1406d1dd0

namespace {
struct LockGuardRel {
    long long lockRef;  // src: GUESS (low) (points at the lock owner record)
    __forceinline ~LockGuardRel() {
        long long v = lockRef;
        if (v) {
            _mm_lfence();
            if (((clib::BSSpinLock*)v)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)v)->lockCount == 1) {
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

extern "C" void sub_1406d2110(BSTEventSource* self /* src: GUESS (medium) */, long long val /* src: GUESS (medium) */) {
    if (!val)
        return;
    s64 valCopy = val;  // by-address copy handed to sub_1406d09c0
    LockGuardRel guard;
    BSAutoLock_BSSpinLock_ctor(&guard.lockRef, &self->lock);
    if (self->notifying) {
        clib::BSTArray<void>* entries = (clib::BSTArray<void>*)&self->pendingUnregisters;  // src: GUESS (medium) [retyped entries -> clib::BSTArray<void>: GUESS (confidence: medium), read off the code]
        unsigned int count = self->pendingUnregisters.size;  // src: GUESS (medium)
        unsigned int i = 0;  // src: GUESS (high)
        unsigned int foundIdx = 0xFFFFFFFFu;  // src: GUESS (high)
        if (count) {
            while (foundIdx == 0xFFFFFFFFu) {
                if (((long long*)(*(long long**)entries))[i] == val)
                    foundIdx = i;
                i++;
                if (i >= count)
                    break;
            }
        }
        // not present in the pointer-array: append it
        if (foundIdx == 0xFFFFFFFFu)
            BSTArray_push_back_d09c0((char*)entries, &valCopy);
    } else {
        unsigned int count = self->sinks.size;  // src: GUESS (medium)
        unsigned int i = 0;  // src: GUESS (high)
        unsigned int foundIdx = 0xFFFFFFFFu;  // src: GUESS (high)
        if (count) {
            while (foundIdx == 0xFFFFFFFFu) {
                if (((long long*)(self->sinks.data))[i] == val)
                    foundIdx = i;
                i++;
                if (i >= count)
                    break;
            }
            if (foundIdx != 0xFFFFFFFFu)
                BSTArray_RemoveRange_d1dd0(self, foundIdx, 1u);
        }
    }
    {
        unsigned int pos = 0xFFFFFFFFu;  // src: GUESS (high)
        unsigned int size = self->pendingRegisters.size;  // src: GUESS (medium)
        unsigned int j = 0;  // src: GUESS (high)
        if (size) {
            while (pos == 0xFFFFFFFFu) {
                if (((long long*)(self->pendingRegisters.data))[j] == val)
                    pos = j;
                j++;
                if (j >= size)
                    break;
            }
            // remove the entry at pos by shifting the tail down
            if (pos != 0xFFFFFFFFu) {
                int moveCount = 1;  // src: GUESS (low)
                unsigned int tail = size - pos - 1;  // src: GUESS (low)
                if (tail < 1)
                    moveCount = tail;
                BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data, pos, size - moveCount, moveCount, 8);
                --*(int*)&self->pendingRegisters.size;
            }
        }
    }
}
