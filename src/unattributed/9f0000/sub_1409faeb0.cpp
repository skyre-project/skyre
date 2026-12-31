// name: UnregisterEntryUnderLock  // src: GUESS (confidence: low) (takes recursive lock at self+0x48, removes entry from arrays at +0x30/+0x00 and +0x18, then releases)
// sub_1409faeb0: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at a1+0x48: remove entry a2 from the arrays at a1+0x30/a1+0x00 and a1+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_d60d0(char* arr, long long* val);  // 1405d60d0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArrayBase_RemoveRange_f7250(BSTEventSource* self, int idx, unsigned flag);  // 1409f7250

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

extern "C" void sub_1409faeb0(BSTEventSource* self /* src: GUESS (high) */, long long entry /* src: GUESS (high) */) {
    if (entry) {
        RecGuard guard;  // src: GUESS (medium) (releases the lock at scope exit)
        guard.p = (char*)&self->lock;
        s64 entryVal = entry;  // src: GUESS (low) (copy whose address is passed to sub_1405d60d0)
        BSRecursiveLock_Lock(&self->lock, 0);  // BSRecursiveLock::Lock
        if (self->notifying) {
            char* arr = (char*)&self->pendingUnregisters;  // src: GUESS (medium) (array at +0x30 is the one searched here)
            unsigned cnt = self->pendingUnregisters.size;  // src: GUESS (medium) (element count)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) (found index, or -1)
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
                BSTArray_push_back_d60d0(arr, &entryVal);  // BSTArray::Push
        } else {
            unsigned cnt = self->sinks.size;  // src: GUESS (medium) (element count)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) (found index, or -1)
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
                    BSTArrayBase_RemoveRange_f7250(self, idx, 1);  // BSTArrayBase::RemoveRange
            }
        }
        {
            unsigned cnt = self->pendingRegisters.size;  // src: GUESS (medium) (element count)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) (found index, or -1)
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
                    unsigned c = n < 1 ? n : 1;  // src: GUESS (low) (elements to shift, capped at 1)
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           idx, cnt - c, c, 8);  // ArrayBase::MoveElements
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
