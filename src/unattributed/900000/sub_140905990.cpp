// name: RemoveItemFromLockedArrays  // src: GUESS (confidence: low) (takes spin lock at +0x48, ensures item in pending array, then swap-erases it from active array at +0)
// sub_140905990: remove a2 from a locked container: under the lock at a1+0x48 make sure a2 is present in the
// pending array (a1+0x18 when the flag byte at +0x50 is set, else a1) -- appending it via sub_140904d80 if not --
// then erase it from the active array at a1+0x30 (count @+0x40) by moving the last element into its slot
// (sub_140ce0980) and decrementing the count. The lock guard releases at scope exit.
#include "types/_nested.h"
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned BSTArray_push_back_04d80(char* arr, unsigned long long* value);  // 140904d80
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

namespace {
struct LockGuard {
    void* h;
    explicit LockGuard(char* lk) { BSAutoLock_BSSpinLock_ctor(&h, lk); }
    ~LockGuard() {
        char* v = (char*)h;  // src: GUESS (medium)
        if (v) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)v)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)v)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)v)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)v)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)v)->lockCount);
                }
            }
        }
    }
};
}  // namespace

extern "C" void sub_140905990(BSTEventSource* self /* src: GUESS (medium) */, MiscStatIncrementer* item /* src: GUESS (medium) */) {
    if (!item) return;
    MiscStatIncrementer* itemAddr = item;  // src: GUESS (medium) by-address copy passed to sub_140904d80
    LockGuard g(((char*)&self->lock));  // src: GUESS (medium) scope guard for the spin lock
    BSTEventSource* pendingArr;  // src: GUESS (medium)
    unsigned pendingCount;  // src: GUESS (medium)
    if (self->notifying) {
        pendingArr = (BSTEventSource*)&self->pendingRegisters;
        pendingCount = self->pendingRegisters.size;
    } else {
        pendingArr = self;
        pendingCount = self->sinks.size;
    }
    bool found = false;  // src: GUESS (high)
    for (unsigned i = 0; i < pendingCount; ++i) {  // src: GUESS (high) loop index
        if (((char**)pendingArr->sinks.data)[i] == (char*)item) {
            found = true;
            break;
        }
    }
    if (!found) BSTArray_push_back_04d80((char*)pendingArr, (unsigned long long*)&itemAddr);

    unsigned activeCount = self->pendingUnregisters.size;  // src: GUESS (medium)
    unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    for (unsigned i = 0; i < activeCount; ++i) {  // src: GUESS (high) loop index
        if (((char**)self->pendingUnregisters.data)[i] == (char*)item) {
            foundIdx = i;
            break;
        }
    }
    if (foundIdx == 0xFFFFFFFF) return;
    int moveCount = 1;  // src: GUESS (low)
    if (activeCount - foundIdx == 1) moveCount = activeCount - foundIdx - 1;
    BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundIdx, activeCount - moveCount, moveCount, 8);
    --self->pendingUnregisters.size;
}
