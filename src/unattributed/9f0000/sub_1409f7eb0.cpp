// name: TESObjectCELL_RemoveEntryFromLists  // src: GUESS (confidence: low) (takes a recursive lock at self+0x48, removes entry from three arrays, then releases the lock)
// sub_1409f7eb0: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at a1+0x48: remove entry a2 from the arrays at a1+0x30/a1+0x00 and a1+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int BSTArray_PushBackPointer_b46a0(void* arr, void* val);  // 1401b46a0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArrayBase_RemoveRange_f6650(BSTEventSource* self, int idx, unsigned flag);  // 1409f6650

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

extern "C" void sub_1409f7eb0(BSTEventSource* self /* src: GUESS (medium) */, s64 entry /* src: GUESS (medium) */) {
    if (entry) {
        RecGuard g;
        g.p = (char*)&self->lock;
        s64 entryVal = entry;  // src: GUESS (medium) — copy passed to remove helper by address
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&self->pendingUnregisters;  // src: GUESS (medium) [retyped arr -> clib::BSTArray<void>: GUESS (confidence: medium), read off the code]
            unsigned count = self->pendingUnregisters.size;  // src: GUESS (medium)
            unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned k = 0;  // src: GUESS (low)
            if (count) {
                while (foundIdx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingUnregisters.data))[k] == entry)
                        foundIdx = k;
                    k = k + 1;
                    if (k >= count)
                        break;
                }
            }
            if (foundIdx == 0xFFFFFFFF)
                BSTArray_PushBackPointer_b46a0(arr, &entryVal);
        } else {
            unsigned count = self->sinks.size;  // src: GUESS (medium)
            unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned k = 0;  // src: GUESS (low)
            if (count) {
                while (foundIdx == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[k] == entry)
                        foundIdx = k;
                    k = k + 1;
                    if (k >= count)
                        break;
                }
                if (foundIdx != 0xFFFFFFFF)
                    BSTArrayBase_RemoveRange_f6650(self, foundIdx, 1);
            }
        }
        {
            unsigned count = self->pendingRegisters.size;  // src: GUESS (medium)
            unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned k = 0;  // src: GUESS (low)
            if (count) {
                while (foundIdx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingRegisters.data))[k] == entry)
                        foundIdx = k;
                    k = k + 1;
                    if (k >= count)
                        break;
                }
                if (foundIdx != 0xFFFFFFFF) {
                    unsigned tail = count - foundIdx - 1;  // src: GUESS (low)
                    unsigned moveCount = tail < 1 ? tail : 1;  // src: GUESS (low) — clamp to one element
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           foundIdx, count - moveCount, moveCount, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
