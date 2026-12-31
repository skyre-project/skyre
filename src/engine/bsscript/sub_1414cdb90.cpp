// name: BSScript::Internal::VirtualMachine::RemoveTrackedEntry  // src: GUESS (confidence: low) (under recursive lock at +0x48, linear-searches and removes the entry from two arrays)
// sub_1414cdb90: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at a1+0x48: remove entry a2 from the arrays at a1+0x30/a1+0x00 and a1+0x18, then release the lock.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
struct BSTEventSource;

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int BSTArray_push_back_c8ba0(void* arr, void* val);  // 1414c8ba0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_RemoveRange_cd270(BSTEventSource* self, int idx, unsigned int flag);  // 1414cd270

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

extern "C" void sub_1414cdb90(BSTEventSource* self /* src: GUESS (medium) */, long long entry /* src: GUESS (medium) */) {
    if (entry) {
        RecGuard guard;  // src: GUESS (medium) releases the lock at a1+0x48 on scope exit
        guard.p = (char*)&self->lock;
        long long entryCopy = entry;  // src: GUESS (medium) by-address copy passed to sub_1414c8ba0
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            char* arr = (char*)&self->pendingUnregisters;  // src: GUESS (medium) first array when flag at +0x50 is set
            unsigned cnt = self->pendingUnregisters.size;  // src: GUESS (medium) element count of arr
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (high) 0xFFFFFFFF is the not-found sentinel
            unsigned i = 0;  // src: GUESS (high) linear search index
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
                BSTArray_push_back_c8ba0(arr, &entryCopy);
        } else {
            unsigned cnt = self->sinks.size;  // src: GUESS (medium) element count of the base array
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (high) 0xFFFFFFFF is the not-found sentinel
            unsigned i = 0;  // src: GUESS (high) linear search index
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
                if (idx != 0xFFFFFFFF)
                    BSTArray_RemoveRange_cd270(self, idx, 1);
            }
        }
        {
            unsigned cnt = self->pendingRegisters.size;  // src: GUESS (medium) element count of the second array
            unsigned idx = 0xFFFFFFFF;  // src: GUESS (high) 0xFFFFFFFF is the not-found sentinel
            unsigned i = 0;  // src: GUESS (high) linear search index
            if (cnt) {
                while (idx == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingRegisters.data))[i] == entry)
                        idx = i;
                    i = i + 1;
                    if (i >= cnt)
                        break;
                }
                if (idx != 0xFFFFFFFF) {
                    unsigned n = cnt - idx - 1;  // src: GUESS (medium) elements after the found index
                    unsigned c = n < 1 ? n : 1;  // src: GUESS (medium) clamped count of elements to shift
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           idx, cnt - c, c, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
