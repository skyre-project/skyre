// name: RemoveEntryLocked  // src: GUESS (confidence: low) (Takes a recursive lock at self+0x48, scans 8-byte pointer arrays at +0x30/+0x00/+0x18 for entry, and)
// sub_1409f8ab0: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at a1+0x48: remove entry a2 from the arrays at a1+0x30/a1+0x00 and a1+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
struct BSTEventSource;

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_f99a0(BSTEventSource* arr, void* val);  // 1402f99a0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void sub_1409f6950(BSTEventSource* self, int idx, unsigned flag);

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

extern "C" void sub_1409f8ab0(BSTEventSource* self /* src: GUESS (medium) */, s64 entry /* src: GUESS (medium) */) {
    if (entry) {
        RecGuard g;
        g.p = (char*)&self->lock;
        s64 entryCopy = entry;  // src: GUESS (medium) passed by address to sub_1402f99a0
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            char* list = (char*)&self->pendingUnregisters;  // src: GUESS (medium) array at +0x30
            unsigned count = self->pendingUnregisters.size;  // src: GUESS (medium)
            unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (high) sentinel for not found
            unsigned i = 0;  // src: GUESS (high) loop index
            if (count) {
                while (foundIdx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingUnregisters.data))[i] == entry)
                        foundIdx = i;
                    i = i + 1;
                    if (i >= count)
                        break;
                }
            }
            if (foundIdx == 0xFFFFFFFF)
                BSTArray_push_back_f99a0((BSTEventSource*)list, &entryCopy);
        } else {
            unsigned count = self->sinks.size;  // src: GUESS (medium)
            unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (high) sentinel for not found
            unsigned i = 0;  // src: GUESS (high) loop index
            if (count) {
                while (foundIdx == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[i] == entry)
                        foundIdx = i;
                    i = i + 1;
                    if (i >= count)
                        break;
                }
                if (foundIdx != 0xFFFFFFFF)
                    sub_1409f6950(self, foundIdx, 1);
            }
        }
        {
            unsigned count = self->pendingRegisters.size;  // src: GUESS (medium)
            unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (high) sentinel for not found
            unsigned i = 0;  // src: GUESS (high) loop index
            if (count) {
                while (foundIdx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingRegisters.data))[i] == entry)
                        foundIdx = i;
                    i = i + 1;
                    if (i >= count)
                        break;
                }
                if (foundIdx != 0xFFFFFFFF) {
                    unsigned tail = count - foundIdx - 1;  // src: GUESS (medium) elements after removed one
                    unsigned moveCount = tail < 1 ? tail : 1;  // src: GUESS (low)
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           foundIdx, count - moveCount, moveCount, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
