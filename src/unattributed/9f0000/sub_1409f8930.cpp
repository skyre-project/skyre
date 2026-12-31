// name: UpdateEntryMembership  // src: GUESS (confidence: low) (under lock at self+0x48, appends to the +0x30 array if absent, else removes from the +0x00 and +0x18)
// sub_1409f8930: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at self+0x48: remove entry from the arrays at self+0x30/self+0x00 and self+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int BSTArray_push_back_69d30(void* arr, void* val);  // 140769d30
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_RemoveRange_f68f0(void* self, int idx, unsigned flag);  // 1409f68f0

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

extern "C" void sub_1409f8930(BSTEventSource* self /* src: GUESS (medium) */, s64 entry /* src: GUESS (medium) */) {
    if (entry) {
        RecGuard g;  // src: GUESS (high)
        g.p = (char*)&self->lock;
        s64 entryVal = entry;  // src: GUESS (high) passed by pointer to sub_140769d30
        BSRecursiveLock_Lock(&self->lock, 0);
        // flag at +0x50 selects which list is updated
        if (self->notifying) {
            clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&self->pendingUnregisters;  // src: GUESS (medium) [retyped arr -> clib::BSTArray<void>: GUESS (confidence: medium), read off the code]
            unsigned cnt = self->pendingUnregisters.size;  // src: GUESS (high)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (high)
            unsigned i = 0;  // src: GUESS (high)
            // linear search for entry
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingUnregisters.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
            }
            // not found: append
            if (idx == 0xFFFFFFFF)
                BSTArray_push_back_69d30(arr, &entryVal);
        } else {
            unsigned cnt = self->sinks.size;  // src: GUESS (high)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (high)
            unsigned i = 0;  // src: GUESS (high)
            // linear search for entry, then remove it if found
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
                if (idx != 0xFFFFFFFF)
                    BSTArray_RemoveRange_f68f0(self, idx, 1);
            }
        }
        // second list at +0x18: remove entry and shrink the count at +0x28
        {
            unsigned cnt = self->pendingRegisters.size;  // src: GUESS (high)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (high)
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
                    unsigned tailCount = cnt - idx - 1;  // src: GUESS (medium)
                    unsigned moveCount = tailCount < 1 ? tailCount : 1;  // src: GUESS (medium)
                    // shift the tail down over the removed slot, then shrink the array
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           idx, cnt - moveCount, moveCount, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
