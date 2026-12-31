// name: TaskQueue::RemoveEntry  // src: GUESS (confidence: low) (locks a1+0x48, scans three arrays for entry, removes it, then unlocks)
// sub_1409f81b0: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at a1+0x48: remove entry a2 from the arrays at a1+0x30/a1+0x00 and a1+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" void BSTArray_push_back_408a0(clib::BSTArray<void>* arr, long long* val);  // 1402408a0: BSTArray_PushBack
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements
extern "C" void BSTArrayBase_RemoveRange_f6710(BSTEventSource* self, int idx, unsigned flag);  // 1409f6710: BSTArrayBase::RemoveRange

namespace {
struct RecGuard {
    char* p;  // src: GUESS (medium) (recursive lock word: owner thread id at +0, depth at +4)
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

extern "C" void sub_1409f81b0(BSTEventSource* self /* src: GUESS (high) */, long long entry /* src: GUESS (high) */) {
    if (entry) {
        RecGuard g;  // src: GUESS (medium) (scope guard releases lock on exit)
        g.p = (char*)&self->lock;
        s64 entryVal = entry;  // src: GUESS (medium) (copy whose address is passed to sub_1402408a0)
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&self->pendingUnregisters;  // src: GUESS (medium) (array base for the flag-set branch) [retyped arr -> clib::BSTArray<void>: GUESS (confidence: medium), read off the code]
            unsigned cnt = self->pendingUnregisters.size;  // src: GUESS (medium) (element count)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) (index of entry, or -1 when absent)
            unsigned i = 0;  // src: GUESS (high) (scan counter)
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
                BSTArray_push_back_408a0(arr, &entryVal);
        } else {
            unsigned cnt = self->sinks.size;  // src: GUESS (medium) (element count)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) (index of entry, or -1 when absent)
            unsigned i = 0;  // src: GUESS (high) (scan counter)
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
                if (idx != 0xFFFFFFFF)
                    BSTArrayBase_RemoveRange_f6710(self, idx, 1);
            }
        }
        {
            unsigned cnt = self->pendingRegisters.size;  // src: GUESS (medium) (element count)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) (index of entry, or -1 when absent)
            unsigned i = 0;  // src: GUESS (high) (scan counter)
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
                    unsigned c = n < 1 ? n : 1;  // src: GUESS (low) (elements to shift, capped at 1)
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           idx, cnt - c, c, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
