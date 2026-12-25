// name: RemoveItemUnderRecursiveLock  // src: GUESS (confidence: low) (recursive lock at self+0x48, linear scans for item then erase from arrays at self+0x00/0x18, sibling)
// sub_1409fb1b0: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at self+0x48: remove entry item from the arrays at self+0x30/self+0x00 and self+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock /* src: GUESS (medium) */, unsigned int spins /* src: GUESS (medium) */);  // 1401b4d80
extern "C" void BSTArray_PushBack8_08bf0(char* arr /* src: GUESS (medium) */, long long* val /* src: GUESS (medium) */);  // 140408bf0
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980
extern "C" void sub_1409f7310(BSTEventSource* self /* src: GUESS (medium) */, int idx /* src: GUESS (medium) */, unsigned flag /* src: GUESS (medium) */);

namespace {
struct RecGuard {
    char* p;  // src: GUESS (medium) lock word address (owner tid at +0, count at +4)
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

extern "C" void sub_1409fb1b0(BSTEventSource* self /* src: GUESS (medium) */, s64 item /* src: GUESS (medium) */) {
    if (item) {
        RecGuard guard;  // src: GUESS (medium) recursive lock holder for self+0x48
        guard.p = (char*)&self->lock;
        s64 itemCopy = item;  // src: GUESS (low) copy whose address is passed to sub_140408bf0
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            char* arr = (char*)&self->pendingUnregisters;  // src: GUESS (medium)
            unsigned cnt = self->pendingUnregisters.size;  // src: GUESS (medium)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) index of item, or -1 if absent
            unsigned i = 0;  // src: GUESS (medium) scan index
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingUnregisters.data))[i] == item)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
            }
            if (idx == 0xFFFFFFFF)
                BSTArray_PushBack8_08bf0(arr, &itemCopy);
        } else {
            unsigned cnt = self->sinks.size;  // src: GUESS (medium)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) index of item, or -1 if absent
            unsigned i = 0;  // src: GUESS (medium) scan index
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[i] == item)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
                if (idx != 0xFFFFFFFF)
                    sub_1409f7310(self, idx, 1);
            }
        }
        {
            unsigned cnt = self->pendingRegisters.size;  // src: GUESS (medium)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) index of item, or -1 if absent
            unsigned i = 0;  // src: GUESS (medium) scan index
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingRegisters.data))[i] == item)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
                if (idx != 0xFFFFFFFF) {
                    unsigned n = cnt - idx - 1;  // src: GUESS (low) elements after idx
                    unsigned c = n < 1 ? n : 1;  // src: GUESS (low) number moved, at most 1
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           idx, cnt - c, c, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
