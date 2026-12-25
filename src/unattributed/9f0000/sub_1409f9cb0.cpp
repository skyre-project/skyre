// name: EntryList::RemoveEntry  // src: GUESS (confidence: low) (takes lock at a1+0x48, scans two arrays for entry, erases via Array::EraseRange, then releases lock)
// sub_1409f9cb0: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at a1+0x48: remove entry a2 from the arrays at a1+0x30/a1+0x00 and a1+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int BSTArray_Add_8ed90(void* arr, void* val);  // 14038ed90
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void sub_1409f6dd0(BSTEventSource* self, int idx, unsigned flag);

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

extern "C" void sub_1409f9cb0(BSTEventSource* self /* src: GUESS (medium) */, s64 entry /* src: GUESS (medium) */) {
    if (entry) {
        RecGuard guard;  // src: GUESS (medium) releases the lock at scope exit
        guard.p = (char*)&self->lock;
        s64 entryVal = entry;  // src: GUESS (medium) stack copy passed by pointer to sub_14038ed90
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&self->pendingUnregisters;  // src: GUESS (medium) array of entries [retyped arr -> clib::BSTArray<void>: GUESS (confidence: medium), read off the code]
            unsigned cnt = self->pendingUnregisters.size;  // src: GUESS (medium) element count
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) index of matching entry, -1 if none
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
                BSTArray_Add_8ed90(arr, &entryVal);
        } else {
            unsigned cnt = self->sinks.size;  // src: GUESS (medium) element count
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) index of matching entry, -1 if none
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
                    sub_1409f6dd0(self, idx, 1);
            }
        }
        {
            unsigned cnt = self->pendingRegisters.size;  // src: GUESS (medium) element count
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) index of matching entry, -1 if none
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
                    unsigned n = cnt - idx - 1;  // src: GUESS (medium) elements after the removed one
                    unsigned c = n < 1 ? n : 1;  // src: GUESS (low) number of elements to shift
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           idx, cnt - c, c, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
