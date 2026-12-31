// name: RemoveEntryUnderRecursiveLock  // src: GUESS (confidence: low) (removes entry from three arrays at self+0x30, +0x00, +0x18 under recursive lock at +0x48)
// sub_1409fb4b0: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at a1+0x48: remove entry a2 from the arrays at a1+0x30/a1+0x00 and a1+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_08cd0(clib::BSTArray<void>* arr, long long* val);  // 140408cd0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArrayBase_RemoveRange_f73d0(BSTEventSource* self, int idx, unsigned flag);  // 1409f73d0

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

// Remove `entry` from the lists at self+0x30/+0x00 and self+0x18 under the recursive lock at self+0x48.
extern "C" void sub_1409fb4b0(BSTEventSource* self /* src: GUESS (medium) */, s64 entry /* src: GUESS (medium) */) {
    if (entry) {
        RecGuard guard;  // src: GUESS (medium) releases the recursive lock on scope exit
        guard.p = (char*)&self->lock;
        s64 entryCopy = entry;  // src: GUESS (low) address-taken copy passed to sub_140408cd0
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&self->pendingUnregisters;  // src: GUESS (medium) [retyped arr -> clib::BSTArray<void>: GUESS (confidence: medium), read off the code]
            unsigned count = self->pendingUnregisters.size;  // src: GUESS (medium)
            unsigned found = 0xFFFFFFFF;  // src: GUESS (medium) index of entry, or -1
            unsigned i = 0;  // src: GUESS (high)
            if (count) {
                while (found == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingUnregisters.data))[i] == entry)
                        found = i;
                    i = i + 1;
                    if (i >= count)
                        break;
                }
            }
            if (found == 0xFFFFFFFF)
                BSTArray_push_back_08cd0(arr, &entryCopy);
        } else {
            unsigned count = self->sinks.size;  // src: GUESS (medium)
            unsigned found = 0xFFFFFFFF;  // src: GUESS (medium) index of entry, or -1
            unsigned i = 0;  // src: GUESS (high)
            if (count) {
                while (found == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[i] == entry)
                        found = i;
                    i = i + 1;
                    if (i >= count)
                        break;
                }
                if (found != 0xFFFFFFFF)
                    BSTArrayBase_RemoveRange_f73d0(self, found, 1);
            }
        }
        {
            unsigned count = self->pendingRegisters.size;  // src: GUESS (medium)
            unsigned found = 0xFFFFFFFF;  // src: GUESS (medium) index of entry, or -1
            unsigned i = 0;  // src: GUESS (high)
            if (count) {
                while (found == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingRegisters.data))[i] == entry)
                        found = i;
                    i = i + 1;
                    if (i >= count)
                        break;
                }
                if (found != 0xFFFFFFFF) {
                    unsigned tail = count - found - 1;  // src: GUESS (low) elements after found
                    unsigned moveCount = tail < 1 ? tail : 1;  // src: GUESS (low) clamp to one element
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           found, count - moveCount, moveCount, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
