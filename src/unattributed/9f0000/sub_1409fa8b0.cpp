// name: TrackedArray::Remove  // src: GUESS (confidence: medium) (removes entry from arrays under lock)
// Removes entry from the tracked arrays under the lock at self+0x48, then releases the lock.
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409fa8b0_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409fa8b0_lock {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409fa8b0_lock) == 0x8, "Struct_1409fa8b0_lock layout");
}

extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" void BSTArray_push_back_ae200(long long* self, long long* val);  // 1403ae200
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void TrackedArray_RemoveRange(BSTEventSource* self, unsigned idx, unsigned flag);  // 1409f70d0

extern "C" void sub_1409fa8b0(BSTEventSource* self /* src: GUESS (high) */, long long entry /* src: GUESS (medium) */) {
    if (!entry) return;
    s64 val = entry;  // src: GUESS (medium) copy whose address is passed to sub_1403ae200
    Struct_1409fa8b0_lock* lock = (Struct_1409fa8b0_lock*)&self->lock;  // src: GUESS (high) lock word, owner thread id at +0, count at +4
    BSRecursiveLock_Lock((unsigned*)lock, 0);
    if (self->notifying) {
        char* arrayField = (char*)&self->pendingUnregisters;  // src: GUESS (medium) array pointer field used by the flagged path
        unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) found index, sentinel means not found
        unsigned cnt = self->pendingUnregisters.size;  // src: GUESS (medium) element count
        unsigned i = 0;  // src: GUESS (medium) loop index
        if (cnt) {
            while (idx == 0xFFFFFFFF) {
                if (((long long*)(*(char**)arrayField))[i] == entry) idx = i;
                i++;
                if (i >= cnt) break;
            }
        }
        if (idx == 0xFFFFFFFF) BSTArray_push_back_ae200((long long*)arrayField, &val);
    } else {
        unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) found index, sentinel means not found
        unsigned cnt = self->sinks.size;  // src: GUESS (medium) element count
        unsigned i = 0;  // src: GUESS (medium) loop index
        if (cnt) {
            while (idx == 0xFFFFFFFF) {
                if (((long long*)self->sinks.data)[i] == entry) idx = i;
                i++;
                if (i >= cnt) break;
            }
            if (idx != 0xFFFFFFFF) TrackedArray_RemoveRange(self, idx, 1);
        }
    }
    {
        unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) found index, sentinel means not found
        unsigned cnt = self->pendingRegisters.size;  // src: GUESS (medium) element count
        unsigned i = 0;  // src: GUESS (medium) loop index
        if (cnt) {
            while (idx == 0xFFFFFFFF) {
                if (((long long*)self->pendingRegisters.data)[i] == entry) idx = i;
                i++;
                if (i >= cnt) break;
            }
            if (idx != 0xFFFFFFFF) {
                int n = 1;  // src: GUESS (low) number of elements to shift
                unsigned t = cnt - idx - 1;  // src: GUESS (low) count of elements after idx
                if (t < 1) n = t;
                BSTArrayBase_MoveItems(&self->pendingRegisters.size, (char*)self->pendingRegisters.data, idx, cnt - n, n, 8);
                --self->pendingRegisters.size;
            }
        }
    }
    if (lock) {
        _mm_lfence();
        if (lock->ownerThread == GetCurrentThreadId()) {
            if (lock->lockCount == 1) {
                lock->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock->lockCount);
            }
        }
    }
}
