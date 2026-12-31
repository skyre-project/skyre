// name: EntryList::RemoveEntry  // src: GUESS (confidence: low) (scans three arrays for entry under recursive lock at self+0x48, removes it, releases lock)
// sub_1409f78b0: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at self+0x48: remove entry in the arrays at self+0x30/self+0x00 and self+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_bed00(clib::BSTArray<void>* arr, long long* val);  // 1405bed00
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void UnattributedArray_RemoveRange(BSTEventSource* self, int idx, unsigned flag);  // 1409f64d0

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

extern "C" void sub_1409f78b0(BSTEventSource* self /* src: GUESS (medium) */, s64 entry /* src: GUESS (medium) */) {
    if (entry) {
        RecGuard guard;  // src: GUESS (medium)
        guard.p = (char*)&self->lock;
        s64 entryVal = entry;  // src: GUESS (medium)
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            clib::BSTArray<void>* entries = (clib::BSTArray<void>*)&self->pendingUnregisters;  // src: GUESS (medium) [retyped entries -> clib::BSTArray<void>: GUESS (confidence: medium), read off the code]
            unsigned count = self->pendingUnregisters.size;  // src: GUESS (medium)
            unsigned found = 0xFFFFFFFF;  // src: GUESS (medium)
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
                BSTArray_push_back_bed00(entries, &entryVal);
        } else {
            unsigned count = self->sinks.size;  // src: GUESS (medium)
            unsigned found = 0xFFFFFFFF;  // src: GUESS (medium)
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
                    UnattributedArray_RemoveRange(self, found, 1);
            }
        }
        {
            unsigned count = self->pendingRegisters.size;  // src: GUESS (medium)
            unsigned found = 0xFFFFFFFF;  // src: GUESS (medium)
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
                    unsigned tail = count - found - 1;  // src: GUESS (low)
                    unsigned moved = tail < 1 ? tail : 1;  // src: GUESS (low)
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           found, count - moved, moved, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
