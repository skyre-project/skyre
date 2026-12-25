// name: RemoveEntryLocked  // src: GUESS (confidence: low) (takes recursive lock at self+0x48, scans two arrays for entry, removes it, then releases lock)
// sub_140736c00: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at a1+0x48: remove entry a2 from the arrays at a1+0x30/a1+0x00 and a1+0x18, then release the lock.
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock /* src: GUESS (medium) */, unsigned int spins /* src: GUESS (low) */);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" void BSTArray_PushBackPtr_35a80(char* arr /* src: GUESS (medium) */, long long* val /* src: GUESS (medium) */);  // 140735a80: BSTArray_PushBackPtr
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980: ArrayBase::MoveElements
extern "C" void sub_140736ba0(BSTEventSource* self /* src: GUESS (medium) */, int idx /* src: GUESS (medium) */, unsigned flag /* src: GUESS (low) */);  // BSTArrayBase::RemoveRange

namespace {
struct RecGuard {
    char* lockPtr;  // src: GUESS (medium)
    RecGuard() : lockPtr(0) {}
    // Releases the recursive lock taken above; the count is at lockPtr+4.
    ~RecGuard() {
        if (lockPtr) {
            _mm_lfence();
            if (*(unsigned*)lockPtr == GetCurrentThreadId()) {
                if (*(unsigned*)(lockPtr + 4) == 1) {
                    *(unsigned*)lockPtr = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lockPtr + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lockPtr + 4));
                }
            }
        }
    }
};
}

extern "C" void sub_140736c00(BSTEventSource* self /* src: GUESS (medium) */, s64 entry /* src: GUESS (medium) */) {
    if (entry) {
        RecGuard guard;  // src: GUESS (medium)
        guard.lockPtr = (char*)&self->lock;
        long long entryVal = entry;  // src: GUESS (medium) — copy taken by address for sub_140735a80
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            char* arr = (char*)&self->pendingUnregisters;  // src: GUESS (medium)
            unsigned cnt = self->pendingUnregisters.size;  // src: GUESS (medium)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned i = 0;  // src: GUESS (high)
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingUnregisters.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
            }
            // Entry not found in this array: append it.
            if (idx == 0xFFFFFFFF)
                BSTArray_PushBackPtr_35a80(arr, &entryVal);
        } else {
            unsigned cnt = self->sinks.size;  // src: GUESS (medium)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned i = 0;  // src: GUESS (high)
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
                if (idx != 0xFFFFFFFF)
                    sub_140736ba0(self, idx, 1);
            }
        }
        {
            unsigned cnt = self->pendingRegisters.size;  // src: GUESS (medium)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned i = 0;  // src: GUESS (high)
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingRegisters.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
                if (idx != 0xFFFFFFFF) {
                    unsigned n = cnt - idx - 1;  // src: GUESS (medium)
                    unsigned c = n < 1 ? n : 1;  // src: GUESS (medium)
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           idx, cnt - c, c, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
