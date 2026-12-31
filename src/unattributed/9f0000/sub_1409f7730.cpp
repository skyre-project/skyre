// name: RemoveEntryLocked  // src: GUESS (confidence: low) (recursive lock at a1+0x48, then removes an entry from arrays at +0x30/+0x00/+0x18 and releases the l)
// sub_1409f7730: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at a1+0x48: remove entry a2 from the arrays at a1+0x30/a1+0x00 and a1+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_f98c0(char* arr, long long* val);  // 1402f98c0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void sub_1409f6470(BSTEventSource* self, int idx, unsigned flag);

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

extern "C" void sub_1409f7730(BSTEventSource* self /* src: GUESS (high) */, s64 entry /* src: GUESS (medium) */) {
    if (entry) {
        RecGuard guard;  // src: GUESS (medium)
        guard.p = (char*)&self->lock;
        s64 entryVal = entry;  // src: GUESS (medium) copy whose address is passed to sub_1402f98c0
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            char* entries = (char*)&self->pendingUnregisters;  // src: GUESS (medium)
            unsigned count = self->pendingUnregisters.size;  // src: GUESS (medium)
            unsigned found = 0xFFFFFFFF;  // src: GUESS (medium) index of entry, or -1
            unsigned i = 0;  // src: GUESS (high)
            if (count) {
                while (found == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingUnregisters.data))[i] == entry)
                        found = i;
                    i = i + 1;
                    if (i >= count)
                        break;
                }
            }
            if (found == 0xFFFFFFFF)
                BSTArray_push_back_f98c0(entries, &entryVal);
        } else {
            unsigned count = self->sinks.size;  // src: GUESS (medium)
            unsigned found = 0xFFFFFFFF;  // src: GUESS (medium) index of entry, or -1
            unsigned i = 0;  // src: GUESS (high)
            if (count) {
                while (found == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[i] == entry)
                        found = i;
                    i = i + 1;
                    if (i >= count)
                        break;
                }
                if (found != 0xFFFFFFFF)
                    sub_1409f6470(self, found, 1);
            }
        }
        {
            unsigned count = self->pendingRegisters.size;  // src: GUESS (medium)
            unsigned found = 0xFFFFFFFF;  // src: GUESS (medium) index of entry, or -1
            unsigned i = 0;  // src: GUESS (high)
            if (count) {
                while (found == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingRegisters.data))[i] == entry)
                        found = i;
                    i = i + 1;
                    if (i >= count)
                        break;
                }
                if (found != 0xFFFFFFFF) {
                    unsigned tail = count - found - 1;  // src: GUESS (low) elements after the removed one
                    unsigned moveCount = tail < 1 ? tail : 1;  // src: GUESS (low) clamped to one element
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           found, count - moveCount, moveCount, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
