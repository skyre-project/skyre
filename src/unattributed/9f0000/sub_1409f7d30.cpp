// name: UnregisterItemFromLockedLists  // src: GUESS (confidence: low) (takes recursive lock at +0x48, removes item from two pointer arrays +0x00/+0x30 and +0x18, compacts )
// Recursive-lock-guarded pointer-list search/remove on self (sub_1409f7d30).
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" void BSTArray_push_back_d3bc0(void* self, void* val);  // 1402d3bc0: BSTArray_Push
extern "C" void BSTArrayBase_RemoveRange_f65f0(BSTEventSource* container, int dstIdx, unsigned int removeCount);  // 1409f65f0: BSTArrayBase::RemoveRange
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements

namespace {
struct RecLock {
    char* p;
    ~RecLock() {
        if (p) {
            _mm_lfence();
            if (((clib::BSSpinLock*)p)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)p)->lockCount == 1) {
                    ((clib::BSSpinLock*)p)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((long*)&((clib::BSSpinLock*)p)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((long*)&((clib::BSSpinLock*)p)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_1409f7d30(BSTEventSource* self /* src: GUESS (high) */, s64 item /* src: GUESS (medium) */) {
    if (item) {
        s64 itemCopy = item;  // src: GUESS (medium) - address taken for sub_1402d3bc0
        char* lockField = (char*)&self->lock;  // src: GUESS (medium) - lock word at +0x48
        RecLock guard = {lockField};  // src: GUESS (medium) - RAII release at scope exit
        BSRecursiveLock_Lock(lockField, 0);
        if (self->notifying) {
            unsigned int cnt = self->pendingUnregisters.size;  // src: GUESS (medium) - element count of +0x30 list
            unsigned int idx = 0xFFFFFFFFu;  // src: GUESS (medium) - found slot, sentinel = not found
            unsigned int i = 0;  // src: GUESS (low) - search index
            if (cnt) {
                while (idx == 0xFFFFFFFFu) {
                    if ((((long long*)self->pendingUnregisters.data))[i] == item) idx = i;
                    i++;
                    if (i >= cnt) {
                        if (idx != 0xFFFFFFFFu) break;
                        goto LABEL_9;
                    }
                }
            } else {
            LABEL_9:
                BSTArray_push_back_d3bc0(&self->pendingUnregisters, &itemCopy);
            }
        } else {
            unsigned int idx = 0xFFFFFFFFu;  // src: GUESS (medium) - found slot, sentinel = not found
            unsigned int cnt = self->sinks.size;  // src: GUESS (medium) - element count of self list
            unsigned int i = 0;  // src: GUESS (low) - search index
            if (cnt) {
                while (idx == 0xFFFFFFFFu) {
                    if ((((long long*)self->sinks.data))[i] == item) idx = i;
                    if (++i >= cnt) {
                        if (idx == 0xFFFFFFFFu) goto LABEL_17;
                        break;
                    }
                }
                BSTArrayBase_RemoveRange_f65f0(self, idx, 1u);
            }
        }
    LABEL_17:
        unsigned int removeIdx = 0xFFFFFFFFu;  // src: GUESS (medium) - slot of item in +0x18 list
        unsigned int listCount = self->pendingRegisters.size;  // src: GUESS (medium) - element count
        unsigned int j = 0;  // src: GUESS (low) - search index
        if (listCount) {
            while (removeIdx == 0xFFFFFFFFu) {
                if ((((long long*)self->pendingRegisters.data))[j] == item) removeIdx = j;
                if (++j >= listCount) {
                    if (removeIdx == 0xFFFFFFFFu) goto LABEL_26;
                    break;
                }
            }
            unsigned int moveCount = 1;  // src: GUESS (low) - elements shifted down
            unsigned int tailLen = listCount - removeIdx - 1;  // src: GUESS (low) - elements after removed slot
            if (tailLen < moveCount) moveCount = tailLen;
            BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data, removeIdx, listCount - moveCount, moveCount, 8);
            --self->pendingRegisters.size;
        }
    LABEL_26:;
    }
}
