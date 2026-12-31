// name: UnregisterEntryFromLists  // src: GUESS (confidence: low) (under recursive lock at self+0x48, scans two arrays self+0x00/+0x30 and self+0x18 for entry and remo)
// sub_1409fb030: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at self+0x48: remove entry a2 from the arrays at self+0x30/self+0x00 and self+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock /* src: GUESS (medium) */, unsigned int spins /* src: GUESS (medium) */);  // 1401b4d80
extern "C" void BSTArray_push_back_f4690(void* arr /* src: GUESS (medium) */, void* val /* src: GUESS (medium) */);  // 1403f4690
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980
extern "C" void BSTArray_RemoveRange_f72b0(BSTEventSource* self /* src: GUESS (medium) */, int idx /* src: GUESS (medium) */, unsigned flag /* src: GUESS (medium) */);  // 1409f72b0

namespace {
struct RecGuard {
    char* p;  // src: GUESS (medium) lock-slot pointer, set by the caller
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

extern "C" void sub_1409fb030(BSTEventSource* self /* src: GUESS (medium) */, s64 entry /* src: GUESS (medium) */) {
    if (entry) {
        RecGuard g;  // src: GUESS (high) lock guard released on scope exit
        g.p = (char*)&self->lock;
        s64 entryCopy = entry;  // src: GUESS (medium) address-taken copy for sub_1403f4690
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            char* arr = (char*)&self->pendingUnregisters;  // src: GUESS (medium) first array slot
            unsigned cnt = self->pendingUnregisters.size;  // src: GUESS (medium) element count
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (high) not-found sentinel
            unsigned i = 0;  // src: GUESS (high) loop index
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
                BSTArray_push_back_f4690(arr, &entryCopy);
        } else {
            unsigned cnt = self->sinks.size;  // src: GUESS (medium) element count
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (high) not-found sentinel
            unsigned i = 0;  // src: GUESS (high) loop index
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
                if (idx != 0xFFFFFFFF)
                    BSTArray_RemoveRange_f72b0(self, idx, 1);
            }
        }
        {
            unsigned cnt = self->pendingRegisters.size;  // src: GUESS (medium) element count
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (high) not-found sentinel
            unsigned i = 0;  // src: GUESS (high) loop index
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingRegisters.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
                if (idx != 0xFFFFFFFF) {
                    unsigned n = cnt - idx - 1;  // src: GUESS (medium) elements after removed one
                    unsigned c = n < 1 ? n : 1;  // src: GUESS (low) number of elements to shift
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           idx, cnt - c, c, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
