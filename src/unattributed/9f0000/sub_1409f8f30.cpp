// name: UnregisterEntry  // src: GUESS (confidence: low) (under recursive lock at self+0x48, scans three arrays for the entry and removes it, then releases th)
// sub_1409f8f30: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at self+0x48: remove entry from the arrays at self+0x30/self+0x00 and self+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_f9a10(void* arr, void* val);  // 1402f9a10
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void Array_RemoveRange_f6a70(void* self, int idx, unsigned flag);  // 1409f6a70

namespace {
struct RecGuard {
    char* p;  // src: GUESS (low) — lock word address, released on scope exit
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

extern "C" void sub_1409f8f30(BSTEventSource* self /* src: GUESS (medium) */, s64 entry /* src: GUESS (medium) */) {
    if (entry) {
        RecGuard guard;  // src: GUESS (low) — releases the recursive lock on scope exit
        guard.p = (char*)&self->lock;
        s64 entryCopy = entry;  // src: GUESS (low) — local copy whose address is passed to sub_1402f9a10
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            char* arr = (char*)&self->pendingUnregisters;  // src: GUESS (low) — array base for the append path
            unsigned cnt = self->pendingUnregisters.size;  // src: GUESS (medium) — element count
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) — found index, or -1 if absent
            unsigned i = 0;  // src: GUESS (high) — scan index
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
                BSTArray_push_back_f9a10(arr, &entryCopy);
        } else {
            unsigned cnt = self->sinks.size;  // src: GUESS (medium) — element count
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) — found index, or -1 if absent
            unsigned i = 0;  // src: GUESS (high) — scan index
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
                if (idx != 0xFFFFFFFF)
                    Array_RemoveRange_f6a70(self, idx, 1);
            }
        }
        {
            unsigned cnt = self->pendingRegisters.size;  // src: GUESS (medium) — element count
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) — found index, or -1 if absent
            unsigned i = 0;  // src: GUESS (high) — scan index
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingRegisters.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
                if (idx != 0xFFFFFFFF) {
                    unsigned tail = cnt - idx - 1;  // src: GUESS (low) — elements after the removed slot
                    unsigned moveCnt = tail < 1 ? tail : 1;  // src: GUESS (low) — shift count, clamped to 1
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           idx, cnt - moveCnt, moveCnt, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
