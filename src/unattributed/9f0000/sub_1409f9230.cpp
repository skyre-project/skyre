// name: UnregisterEntry  // src: GUESS (confidence: medium) (under recursive lock at self+0x48, removes entry from the arrays at self+0x00/+0x18/+0x30, then rele)
// sub_1409f9230: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at self+0x48: remove entry from the arrays at self+0x30/self+0x00 and self+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int BSTArray_ActiveEffect_BSScrapArrayAllocator_Add(void* arr, void* val);  // 1405d4a60
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_RemoveRange_f6b30(BSTEventSource* self, int idx, unsigned flag);  // 1409f6b30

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

extern "C" void sub_1409f9230(BSTEventSource* self /* src: GUESS (high) */, s64 entry /* src: GUESS (medium) */) {
    if (entry) {
        RecGuard guard;  // src: GUESS (medium)
        guard.p = (char*)&self->lock;
        s64 entryVal = entry;  // src: GUESS (medium) copy whose address is passed to sub_1405d4a60
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            char* arr = (char*)&self->pendingUnregisters;  // src: GUESS (medium)
            unsigned cnt = self->pendingUnregisters.size;  // src: GUESS (medium)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned i = 0;  // src: GUESS (high)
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
                BSTArray_ActiveEffect_BSScrapArrayAllocator_Add(arr, &entryVal);
        } else {
            unsigned cnt = self->sinks.size;  // src: GUESS (medium)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned i = 0;  // src: GUESS (high)
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
                if (idx != 0xFFFFFFFF)
                    BSTArray_RemoveRange_f6b30(self, idx, 1);
            }
        }
        {
            unsigned cnt = self->pendingRegisters.size;  // src: GUESS (medium)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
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
                    unsigned n = cnt - idx - 1;  // src: GUESS (low)
                    unsigned c = n < 1 ? n : 1;  // src: GUESS (low) number of trailing entries to shift
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           idx, cnt - c, c, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
