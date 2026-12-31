// name: RemoveEntryFromLockedArrays  // src: GUESS (confidence: low) (takes recursive lock at self+0x48, scans arrays at +0x30/+0x18 for entry, removes it, releases lock)
// sub_1409f9830: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at self+0x48: remove entry from the arrays at self+0x30/self+0x00 and self+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int BSTArray_push_back_d3ca0(void* arr, void* val);  // 1402d3ca0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_RemoveRange_f6cb0(BSTEventSource* self, int idx, unsigned flag);  // 1409f6cb0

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

extern "C" void sub_1409f9830(BSTEventSource* self /* src: GUESS (medium) */, s64 entry /* src: GUESS (high) */) {
    if (entry) {
        RecGuard guard;  // src: GUESS (medium)
        guard.p = (char*)&self->lock;
        s64 entryVal = entry;  // src: GUESS (low)
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            clib::BSTArray<void>* entries = (clib::BSTArray<void>*)&self->pendingUnregisters;  // src: GUESS (low) [retyped entries -> clib::BSTArray<void>: GUESS (confidence: medium), read off the code]
            unsigned count = self->pendingUnregisters.size;  // src: GUESS (medium)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned i = 0;  // src: GUESS (medium)
            if (count) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingUnregisters.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= count)
                        break;
                }
            }
            if (idx == 0xFFFFFFFF)
                BSTArray_push_back_d3ca0(entries, &entryVal);
        } else {
            unsigned count = self->sinks.size;  // src: GUESS (medium)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned i = 0;  // src: GUESS (medium)
            if (count) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= count)
                        break;
                }
                if (idx != 0xFFFFFFFF)
                    BSTArray_RemoveRange_f6cb0(self, idx, 1);
            }
        }
        {
            // Second array: shift the tail down over the removed slot.
            unsigned count = self->pendingRegisters.size;  // src: GUESS (medium)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned i = 0;  // src: GUESS (medium)
            if (count) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingRegisters.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= count)
                        break;
                }
                if (idx != 0xFFFFFFFF) {
                    unsigned n = count - idx - 1;  // src: GUESS (medium)
                    unsigned c = n < 1 ? n : 1;  // src: GUESS (medium)
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           idx, count - c, c, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
