// name: ProcessLists::RemoveActorFromLists  // src: GUESS (confidence: low) (takes a spinlock at +0x48, searches arrays at +0x18/+0x30, appends and removes the pointer)
// Guarded search-and-remove of a pointer from the arrays at +0x18/+0x30, then lock release.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArray_PushBackPtr_40830(long long* arr, long long* val);  // 140240830
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockRel {
    void* p;
    ~LockRel() {
        void* lockObj = p;  // src: GUESS (medium) lock object held by the guard
        if (lockObj) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)lockObj)->owningThread == (long)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)lockObj)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)lockObj)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockObj)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockObj)->lockCount);
                }
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140241b90(BSTEventSource* self /* src: GUESS (medium) container with arrays at +0x18/+0x30 */,
                              s64 target /* src: GUESS (medium) pointer value searched for */) {
    if (!target)
        return;
    s64 targetSlot = target;  // src: GUESS (low) address-taken copy passed to sub_140240830
    LockRel g;
    BSAutoLock_BSSpinLock_ctor(&g.p, &self->lock);

    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) found index, or -1 if absent
    if (self->notifying) {
        long long* d = (long long*)self->pendingRegisters.data;  // src: GUESS (medium) first array
        unsigned n = self->pendingRegisters.size;  // src: GUESS (medium) count of first array
        for (unsigned i = 0; i < n; ++i) {
            if (d[i] == target) {
                idx = i;
                break;
            }
        }
        if (idx == 0xFFFFFFFFu)
            BSTArray_PushBackPtr_40830((long long*)&self->pendingRegisters, &targetSlot);
    } else {
        long long* d = (long long*)self->sinks.data;  // src: GUESS (medium) first array
        unsigned n = self->sinks.size;  // src: GUESS (medium) count of first array
        for (unsigned i = 0; i < n; ++i) {
            if (d[i] == target) {
                idx = i;
                break;
            }
        }
        if (idx == 0xFFFFFFFFu)
            BSTArray_PushBackPtr_40830((long long*)self, &targetSlot);
    }

    unsigned idx2 = 0xFFFFFFFFu;  // src: GUESS (medium) found index in second array, or -1
    unsigned cnt = self->pendingUnregisters.size;  // src: GUESS (medium) count of second array
    long long* unregisterList = (long long*)self->pendingUnregisters.data;  // src: GUESS (medium) second array
    for (unsigned j = 0; j < cnt; ++j) {
        if (unregisterList[j] == target) {
            idx2 = j;
            break;
        }
    }
    if (idx2 != 0xFFFFFFFFu) {
        int extra = 1;  // src: GUESS (low) element-count adjustment for the shift
        if (cnt - idx2 == 1)
            extra = 0;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, unregisterList, idx2, cnt - extra, extra, 8);
        --*(volatile long*)&self->pendingUnregisters.size;
    }
}
