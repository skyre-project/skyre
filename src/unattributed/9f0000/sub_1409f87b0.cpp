// name: RecursiveLockedListRemove  // src: GUESS (confidence: low) (recursive-lock guard at self+0x48, removes entry from two arrays, then releases the lock)
// sub_1409f87b0: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at a1+0x48: remove entry a2 from the arrays at a1+0x30/a1+0x00 and a1+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_bcce0(void* arr, void* val);  // 1406bcce0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void hkArrayBase_RemoveRange(BSTEventSource* self, int idx, unsigned flag);  // 1409f6890

namespace {
struct RecGuard {
    char* lockPtr;  // src: GUESS (medium) lock word: owner thread id at +0, recursion count at +4
    RecGuard() : lockPtr(0) {}
    ~RecGuard() {
        if (lockPtr) {
            _mm_lfence();
            if (((clib::BSSpinLock*)lockPtr)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)lockPtr)->lockCount == 1) {
                    ((clib::BSSpinLock*)lockPtr)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockPtr)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockPtr)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_1409f87b0(BSTEventSource* self /* src: GUESS (high) */, s64 entry /* src: GUESS (medium) */) {
    if (entry) {
        RecGuard guard;  // src: GUESS (medium) releases the recursive lock on scope exit
        guard.lockPtr = (char*)&self->lock;
        s64 entryVal = entry;  // src: GUESS (medium) copy whose address is passed to sub_1406bcce0
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            clib::BSTArray<void>* list = (clib::BSTArray<void>*)&self->pendingUnregisters;  // src: GUESS (medium) array of entry pointers [retyped list -> clib::BSTArray<void>: GUESS (confidence: medium), read off the code]
            unsigned count = self->pendingUnregisters.size;  // src: GUESS (medium) element count
            unsigned found = 0xFFFFFFFF;  // src: GUESS (medium) index of entry, or -1 if absent
            unsigned j = 0;  // src: GUESS (low) scan index
            if (count) {
                while (found == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingUnregisters.data))[j] == entry)
                        found = j;
                    j = j + 1;
                    if (j >= count)
                        break;
                }
            }
            if (found == 0xFFFFFFFF)
                BSTArray_push_back_bcce0(list, &entryVal);
        } else {
            unsigned count = self->sinks.size;  // src: GUESS (medium) element count
            unsigned found = 0xFFFFFFFF;  // src: GUESS (medium) index of entry, or -1 if absent
            unsigned j = 0;  // src: GUESS (low) scan index
            if (count) {
                while (found == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[j] == entry)
                        found = j;
                    j = j + 1;
                    if (j >= count)
                        break;
                }
                if (found != 0xFFFFFFFF)
                    hkArrayBase_RemoveRange(self, found, 1);
            }
        }
        {
            unsigned count = self->pendingRegisters.size;  // src: GUESS (medium) element count
            unsigned found = 0xFFFFFFFF;  // src: GUESS (medium) index of entry, or -1 if absent
            unsigned j = 0;  // src: GUESS (low) scan index
            if (count) {
                while (found == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingRegisters.data))[j] == entry)
                        found = j;
                    j = j + 1;
                    if (j >= count)
                        break;
                }
                if (found != 0xFFFFFFFF) {
                    unsigned tail = count - found - 1;  // src: GUESS (low) elements after the removed one
                    unsigned moveCount = tail < 1 ? tail : 1;  // src: GUESS (low) clamped move length
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           found, count - moveCount, moveCount, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
