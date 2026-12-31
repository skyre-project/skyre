// name: ObjectTracker::RemoveEntry  // src: GUESS (confidence: low) (takes recursive lock at self+0x48, scans and removes entry from arrays at +0x30/+0x00/+0x18, then re)
// Under recursive lock at a1+0x48: remove entry a2 from the arrays at a1+0x30/a1+0x00 and a1+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_d0aa0(void* arr, void* val);  // 1406d0aa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArrayBase_RemoveRange_f6a10(BSTEventSource* self, int idx, unsigned flag);  // 1409f6a10

namespace {
struct RecGuard {
    char* lockPtr;  // src: GUESS (medium)
    RecGuard() : lockPtr(0) {}
    ~RecGuard() {
        if (lockPtr) {
            _mm_lfence();
            if (((clib::BSSpinLock*)lockPtr)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)lockPtr)->lockCount == 1) {
                    ((clib::BSSpinLock*)lockPtr)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockPtr)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockPtr)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_1409f8db0(BSTEventSource* self /* src: GUESS (medium) */, s64 entry /* src: GUESS (high) */) {
    if (entry) {
        RecGuard guard;  // src: GUESS (medium)
        guard.lockPtr = (char*)&self->lock;
        long long entryCopy = entry;  // src: GUESS (medium) copy whose address is passed to sub_1406d0aa0
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&self->pendingUnregisters;  // src: GUESS (medium) [retyped arr -> clib::BSTArray<void>: GUESS (confidence: medium), read off the code]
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
            // Not found in the first array: append it.
            if (idx == 0xFFFFFFFF)
                BSTArray_push_back_d0aa0(arr, &entryCopy);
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
                    BSTArrayBase_RemoveRange_f6a10(self, idx, 1);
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
                    unsigned n = cnt - idx - 1;  // src: GUESS (low)
                    unsigned c = n < 1 ? n : 1;  // src: GUESS (low)
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           idx, cnt - c, c, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
