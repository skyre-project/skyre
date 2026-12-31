// name: UnregisterEntryFromLocked_RecursiveLists  // src: GUESS (confidence: low) (takes recursive lock at self+0x48, removes entry from three arrays, then releases the lock)
// sub_1402d6650: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at self+0x48: remove entry from the arrays at self+0x30/self+0x00 and self+0x18, then release the lock.
#include "types/_nested.h"
#include "types/_A0x5e019490__DecalApplier.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned long long BSTArray_push_back_d3c30(void* arr, void* val);  // 1402d3c30
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void NiTObjectArray_RemoveRange_d5fa0(BSTEventSource* self, int idx, unsigned flag);  // 1402d5fa0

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

extern "C" void sub_1402d6650(BSTEventSource* self /* src: GUESS (medium) */, long long entry /* src: GUESS (medium) */) {
    if (entry) {
        RecGuard guard;  // src: GUESS (medium)
        guard.p = (char*)&self->lock;
        _A0x5e019490__DecalApplier* entryVal = (_A0x5e019490__DecalApplier*)entry;  // src: GUESS (medium) copy whose address is passed on
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            clib::BSTArray<void>* listBase = (clib::BSTArray<void>*)&self->pendingUnregisters;  // src: GUESS (medium) [retyped listBase -> clib::BSTArray<void>: GUESS (confidence: medium), read off the code]
            unsigned count = self->pendingUnregisters.size;  // src: GUESS (medium)
            unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned scan = 0;  // src: GUESS (low)
            if (count) {
                while (foundIdx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingUnregisters.data))[scan] == entry)
                        foundIdx = scan;
                    scan = scan + 1;
                    if (scan >= count)
                        break;
                }
            }
            if (foundIdx == 0xFFFFFFFF)
                BSTArray_push_back_d3c30(listBase, &entryVal);
        } else {
            unsigned count = self->sinks.size;  // src: GUESS (medium)
            unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned scan = 0;  // src: GUESS (low)
            if (count) {
                while (foundIdx == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[scan] == entry)
                        foundIdx = scan;
                    scan = scan + 1;
                    if (scan >= count)
                        break;
                }
                if (foundIdx != 0xFFFFFFFF)
                    NiTObjectArray_RemoveRange_d5fa0(self, foundIdx, 1);
            }
        }
        {
            unsigned count = self->pendingRegisters.size;  // src: GUESS (medium)
            unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned scan = 0;  // src: GUESS (low)
            if (count) {
                while (foundIdx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingRegisters.data))[scan] == entry)
                        foundIdx = scan;
                    scan = scan + 1;
                    if (scan >= count)
                        break;
                }
                if (foundIdx != 0xFFFFFFFF) {
                    unsigned tailCount = count - foundIdx - 1;  // src: GUESS (low)
                    unsigned moveCount = tailCount < 1 ? tailCount : 1;  // src: GUESS (low)
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           foundIdx, count - moveCount, moveCount, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
