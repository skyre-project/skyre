// name: EntryList_AddAndRemoveLocked  // src: GUESS (confidence: low) (takes a recursive lock at self+0x48, appends the entry to one list if absent, removes it from anothe)
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409f2020_listA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f2020_listA {
    void* items;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409f2020_listA) == 0x18, "Struct_1409f2020_listA layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" void BSTArray_push_back_bed00(char* arr, long long* val);  // 1405bed00: BSTArray_PushBack
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements

namespace {
// Recursive lock word: +0 owner thread id, +4 recursion count.
struct LockRelease {
    char* lockState;  // src: GUESS (medium)
    ~LockRelease() {
        if (lockState) {
            _mm_lfence();
            if (((clib::BSSpinLock*)lockState)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)lockState)->lockCount == 1) {
                    ((clib::BSSpinLock*)lockState)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockState)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockState)->lockCount);
                }
            }
        }
    }
};
}

// Lock-protected list remove/insert of a 64-bit pointer entry, then recursive-lock release.
extern "C" void sub_1409f2020(BSTEventSource* self, s64 entry /* src: GUESS (medium) */) {
    if (!entry) return;
    s64 entryCopy = entry;  // by-address copy passed to sub_1405bed00  // src: GUESS (medium)
    LockRelease guard;  // src: GUESS (low)
    guard.lockState = (char*)&self->lock;
    BSRecursiveLock_Lock(guard.lockState, 0);  // src: GUESS (low)
    unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
    if (self->notifying) {
        Struct_1409f2020_listA* listA = (Struct_1409f2020_listA*)&self->pendingRegisters;  // src: GUESS (medium)
        unsigned count = listA->count;  // src: GUESS (medium)
        long long* items = (long long*)listA->items;  // src: GUESS (medium)
        if (count) {
            for (unsigned i = 0; i < count && foundIdx == 0xFFFFFFFFu; ++i)  // src: GUESS (medium)
                foundIdx = (items[i] == entry) ? i : foundIdx;
            if (foundIdx != 0xFFFFFFFFu) goto stage2;
        }
        BSTArray_push_back_bed00((char*)listA, &entryCopy);
    } else {
        unsigned count = self->sinks.size;  // src: GUESS (medium)
        long long* items = (long long*)self->sinks.data;  // src: GUESS (medium)
        if (count) {
            for (unsigned i = 0; i < count && foundIdx == 0xFFFFFFFFu; ++i)  // src: GUESS (medium)
                foundIdx = (items[i] == entry) ? i : foundIdx;
            if (foundIdx != 0xFFFFFFFFu) goto stage2;
        }
        BSTArray_push_back_bed00((char*)self, &entryCopy);
    }
stage2: {
    unsigned size = self->pendingUnregisters.size;  // src: GUESS (medium)
    unsigned pos = 0xFFFFFFFFu;  // src: GUESS (medium)
    long long* items2 = (long long*)self->pendingUnregisters.data;  // src: GUESS (medium)
    if (size) {
        for (unsigned j = 0; j < size && pos == 0xFFFFFFFFu; ++j)  // src: GUESS (medium)
            pos = (items2[j] == entry) ? j : pos;
        if (pos != 0xFFFFFFFFu) {
            unsigned tailCount = 1;  // elements after pos to shift down  // src: GUESS (low)
            if (size - pos == 1) tailCount = size - pos - 1;
            BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, pos, size - tailCount, tailCount, 8);  // src: GUESS (low)
            --self->pendingUnregisters.size;
        }
    }
}
}
