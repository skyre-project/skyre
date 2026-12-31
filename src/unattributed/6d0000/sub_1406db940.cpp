// name: BSTEventSource<SpellsLearned::Event>::RegisterSink  // src: FO4_PDB (BSTEventSource<SpellsLearned::Event>::RegisterSink, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.9; callees same 1, other 1)
// sub_1406db940: under the recursive lock at a1+0x48, add a2 to the primary array if absent (callee), then remove it from the a1+0x30 array (memmove helper).
#include "types/_nested.h"
#include "types/Actor.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_push_back_dad00(void* self, long long* v);  // 1406dad00

namespace {
struct LockGuard {
    void* p;
    LockGuard(volatile unsigned long* lk) { BSAutoLock_BSSpinLock_ctor(&p, (void*)lk); }
    ~LockGuard() {
        void* r = p;
        if (r) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)r)->owningThread == (long)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)r)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)r)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)r)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)r)->lockCount);
                }
            }
        }
    }
};
}

// Adds entry to the array at +0x18 (if +0x50 is set) or +0x00, then removes it from the array at +0x30.
extern "C" void sub_1406db940(BSTEventSource* self /* src: GUESS (medium) */, long long entry /* src: GUESS (medium) */) {
    unsigned foundIdx;  // src: GUESS (medium)  index of entry in primary array, or 0xFFFFFFFF
    unsigned primaryCount;  // src: GUESS (medium)
    unsigned scanIdx;  // src: GUESS (high)
    unsigned secondaryFound;  // src: GUESS (medium)
    unsigned secondaryCount;  // src: GUESS (medium)
    unsigned scanIdx2;  // src: GUESS (high)
    unsigned removeIdx;  // src: GUESS (medium)
    unsigned removeCount;  // src: GUESS (medium)
    unsigned scanIdx3;  // src: GUESS (high)
    unsigned moveCount;  // src: GUESS (medium)
    BSTEventSource* listField;  // src: GUESS (medium)
    if (!entry)
        return;
    Actor* entryCopy = (Actor*)entry;  // src: GUESS (medium)  passed by address to the append helper
    LockGuard g((volatile unsigned long*)&self->lock);  // src: GUESS (medium)
    if (self->notifying) {
        listField = (BSTEventSource*)&self->pendingRegisters;
        foundIdx = 0xFFFFFFFF;
        primaryCount = self->pendingRegisters.size;
        scanIdx = 0;
        if (primaryCount) {
            while (foundIdx == 0xFFFFFFFF) {
                if (*(long long*)((long long*)listField->sinks.data + scanIdx) == entry)
                    foundIdx = scanIdx;
                if (++scanIdx >= primaryCount) {
                    if (foundIdx != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        secondaryFound = 0xFFFFFFFF;
        secondaryCount = self->sinks.size;
        scanIdx2 = 0;
        if (secondaryCount) {
            while (secondaryFound == 0xFFFFFFFF) {
                if (*(long long*)((long long*)self->sinks.data + scanIdx2) == entry)
                    secondaryFound = scanIdx2;
                if (++scanIdx2 >= secondaryCount) {
                    if (secondaryFound != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        listField = self;
    }
L17:
    BSTArray_push_back_dad00(listField, (long long*)&entryCopy);
L18:
    removeIdx = 0xFFFFFFFF;
    removeCount = self->pendingUnregisters.size;
    scanIdx3 = 0;
    if (removeCount) {
        while (removeIdx == 0xFFFFFFFF) {
            if (*(long long*)((long long*)self->pendingUnregisters.data + scanIdx3) == entry)
                removeIdx = scanIdx3;
            if (++scanIdx3 >= removeCount) {
                if (removeIdx == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        moveCount = 1;
        if (removeCount - removeIdx - 1 < moveCount)
            moveCount = removeCount - removeIdx - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, removeIdx, removeCount - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
