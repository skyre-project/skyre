// name: RemoveEntryUnderLock  // src: GUESS (confidence: low) (takes recursive lock at +0x48, scans arrays at +0x30/+0x00/+0x18 for entry, removes or appends it, t)
// sub_1409fa730: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at a1+0x48: remove entry a2 from the arrays at a1+0x30/a1+0x00 and a1+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" void BSTArray_push_back_aa5a0(void* arr, void* val);  // 1403aa5a0: BSTArray::Push
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements
extern "C" void sub_1409f7070(BSTEventSource* self, int idx, unsigned flag);  // Array_RemoveRange

namespace {
struct RecGuard {
    char* p;
    RecGuard() : p(0) {}
    ~RecGuard() {
        if (p) {
            _mm_lfence();
            if (((clib::BSSpinLock*)p)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)p)->lockCount == 1) {
                    ((clib::BSSpinLock*)p)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)p)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)p)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_1409fa730(BSTEventSource* self /* src: GUESS (medium) */, s64 entry /* src: GUESS (medium) */) {
    if (entry) {
        RecGuard g;  // src: GUESS (medium)
        g.p = (char*)&self->lock;
        s64 entryCopy = entry;  // src: GUESS (medium) address taken for sub_1403aa5a0
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            char* arr = (char*)&self->pendingUnregisters;  // src: GUESS (medium)
            unsigned count = self->pendingUnregisters.size;  // src: GUESS (medium)
            unsigned found = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned j = 0;  // src: GUESS (medium)
            if (count) {
                while (found == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingUnregisters.data))[j] == entry)
                        found = j;
                    j = j + 1;
                    if (j >= count)
                        break;
                }
            }
            // not present: append it
            if (found == 0xFFFFFFFF)
                BSTArray_push_back_aa5a0(arr, &entryCopy);
        } else {
            unsigned count = self->sinks.size;  // src: GUESS (medium)
            unsigned found = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned j = 0;  // src: GUESS (medium)
            if (count) {
                while (found == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[j] == entry)
                        found = j;
                    j = j + 1;
                    if (j >= count)
                        break;
                }
                if (found != 0xFFFFFFFF)
                    sub_1409f7070(self, found, 1);
            }
        }
        {
            unsigned count = self->pendingRegisters.size;  // src: GUESS (medium)
            unsigned found = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned j = 0;  // src: GUESS (medium)
            if (count) {
                while (found == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingRegisters.data))[j] == entry)
                        found = j;
                    j = j + 1;
                    if (j >= count)
                        break;
                }
                // shift the tail down over the removed slot, then shrink
                if (found != 0xFFFFFFFF) {
                    unsigned tail = count - found - 1;  // src: GUESS (low)
                    unsigned c = tail < 1 ? tail : 1;  // src: GUESS (low)
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           found, count - c, c, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
