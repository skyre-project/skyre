// name: UnregisterEntryUnderLock  // src: GUESS (confidence: low) (under recursive lock at self+0x48, removes entry from several arrays self+0x30/0x00/0x18, then relea)
// sub_1409f9e30: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at self+0x48: remove entry from the arrays at self+0x30/self+0x00 and self+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_8e540(void* arr, void* val);  // 14028e540
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArrayBase_RemoveRange_f6e30(BSTEventSource* self, int idx, unsigned flag);  // 1409f6e30

namespace {
struct RecGuard {
    char* lockWord;  // src: GUESS (medium)
    RecGuard() : lockWord(0) {}
    // Release the recursive lock: owner check, then drop the recursion count.
    ~RecGuard() {
        if (lockWord) {
            _mm_lfence();
            if (((clib::BSSpinLock*)lockWord)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)lockWord)->lockCount == 1) {
                    ((clib::BSSpinLock*)lockWord)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockWord)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockWord)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_1409f9e30(BSTEventSource* self /* src: GUESS (medium) */, long long entry /* src: GUESS (medium) */) {
    if (entry) {
        RecGuard g;  // src: GUESS (medium)
        g.lockWord = (char*)&self->lock;
        long long entryCopy = entry;  // src: GUESS (medium)
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            char* arr = (char*)&self->pendingUnregisters;  // src: GUESS (medium)
            unsigned cnt = self->pendingUnregisters.size;  // src: GUESS (medium)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned i = 0;  // src: GUESS (medium)
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingUnregisters.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
            }
            // Not found in this array: append a copy of the entry.
            if (idx == 0xFFFFFFFF)
                BSTArray_push_back_8e540(arr, &entryCopy);
        } else {
            unsigned cnt = self->sinks.size;  // src: GUESS (medium)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned i = 0;  // src: GUESS (medium)
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
                if (idx != 0xFFFFFFFF)
                    BSTArrayBase_RemoveRange_f6e30(self, idx, 1);
            }
        }
        {
            unsigned cnt = self->pendingRegisters.size;  // src: GUESS (medium)
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned i = 0;  // src: GUESS (medium)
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
                    unsigned c = n < 1 ? n : 1;  // src: GUESS (low)
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           idx, cnt - c, c, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
