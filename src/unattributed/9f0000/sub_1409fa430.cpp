// name: RemoveEntryUnderRecLock  // src: GUESS (confidence: low) (takes recursive lock at self+0x48, scans arrays for entry, removes it, releases lock via guard)
// sub_1409fa430: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at a1+0x48: remove entry a2 from the arrays at a1+0x30/a1+0x00 and a1+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_cbef0(clib::BSTArray<void>* arr, long long* val);  // 1403cbef0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArrayBase_RemoveRange_f6fb0(BSTEventSource* self, int idx, unsigned flag);  // 1409f6fb0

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

extern "C" void sub_1409fa430(BSTEventSource* self /* src: GUESS (medium) */, s64 entry /* src: GUESS (medium) */) {
    if (entry) {
        // The lock is released by the guard's destructor on every exit path.
        RecGuard guard;  // src: GUESS (medium) recursive lock at self+0x48, released by destructor
        guard.p = (char*)&self->lock;
        s64 entryCopy = entry;  // src: GUESS (low) address-taken copy passed to sub_1403cbef0
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&self->pendingUnregisters;  // src: GUESS (medium) array of entries [retyped arr -> clib::BSTArray<void>: GUESS (confidence: medium), read off the code]
            unsigned cnt = self->pendingUnregisters.size;  // src: GUESS (medium) element count
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) index of entry, -1 if absent
            unsigned i = 0;  // src: GUESS (high) loop counter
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
                BSTArray_push_back_cbef0(arr, &entryCopy);
        } else {
            unsigned cnt = self->sinks.size;  // src: GUESS (medium) element count
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) index of entry, -1 if absent
            unsigned i = 0;  // src: GUESS (high) loop counter
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
                if (idx != 0xFFFFFFFF)
                    BSTArrayBase_RemoveRange_f6fb0(self, idx, 1);
            }
        }
        {
            unsigned cnt = self->pendingRegisters.size;  // src: GUESS (medium) element count
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) index of entry, -1 if absent
            unsigned i = 0;  // src: GUESS (high) loop counter
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingRegisters.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
                if (idx != 0xFFFFFFFF) {
                    unsigned n = cnt - idx - 1;  // src: GUESS (low) elements after idx
                    unsigned c = n < 1 ? n : 1;  // src: GUESS (low) number of elements to shift, capped at 1
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           idx, cnt - c, c, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
