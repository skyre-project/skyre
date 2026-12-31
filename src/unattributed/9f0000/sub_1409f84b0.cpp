// name: RemoveEntryUnderLock  // src: GUESS (confidence: low) (takes recursive lock at self+0x48, removes matching entry from arrays at +0x30, +0x00, +0x18, then r)
// sub_1409f84b0: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at self+0x48: remove entry from the arrays at self+0x30/self+0x00 and self+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" void BSTArray_push_back_d6940(clib::BSTArray<void>* arr, long long* val);  // 1401d6940: BSTArray::Push
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements
extern "C" void Array_RemoveRange_f67d0(BSTEventSource* self, int idx, unsigned flag);  // 1409f67d0: Array_RemoveRange

namespace {
struct RecGuard {
    char* p;  // src: GUESS (medium) (recursive lock word: owner thread id at +0, count at +4)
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

extern "C" void sub_1409f84b0(BSTEventSource* self /* src: GUESS (medium) */, long long entry /* src: GUESS (medium) */) {
    if (entry) {
        RecGuard guard;  // src: GUESS (medium) (scope-bound lock release)
        guard.p = (char*)&self->lock;
        s64 entryVal = entry;  // src: GUESS (high) (copy of entry, passed by address)
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&self->pendingUnregisters;  // src: GUESS (medium) (array base at +0x30) [retyped arr -> clib::BSTArray<void>: GUESS (confidence: medium), read off the code]
            unsigned cnt = self->pendingUnregisters.size;  // src: GUESS (medium) (element count)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) (found index, -1 if absent)
            unsigned i = 0;  // src: GUESS (high) (loop counter)
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingUnregisters.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
            }
            if (idx == 0xFFFFFFFF)
                BSTArray_push_back_d6940(arr, &entryVal);
        } else {
            unsigned cnt = self->sinks.size;  // src: GUESS (medium) (element count)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) (found index, -1 if absent)
            unsigned i = 0;  // src: GUESS (high) (loop counter)
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
                if (idx != 0xFFFFFFFF)
                    Array_RemoveRange_f67d0(self, idx, 1);
            }
        }
        {
            unsigned cnt = self->pendingRegisters.size;  // src: GUESS (medium) (element count)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) (found index, -1 if absent)
            unsigned i = 0;  // src: GUESS (high) (loop counter)
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingRegisters.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
                if (idx != 0xFFFFFFFF) {
                    unsigned n = cnt - idx - 1;  // src: GUESS (low) (elements after idx)
                    unsigned c = n < 1 ? n : 1;  // src: GUESS (low) (clamped move count)
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           idx, cnt - c, c, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
