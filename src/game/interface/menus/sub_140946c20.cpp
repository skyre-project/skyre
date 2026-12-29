// name: MenuItemQueue::AddPendingAndRemoveActive  // src: GUESS (confidence: low) (locks self+0x48, appends item to pending array if absent, then erases it from the active array at +0)
// sub_140946c20: sibling of sub_140905990 for the second container (same layout, guard and removal); appends via
// sub_1409465a0 when a2 is missing from the pending array, then erases it from the active array at +0x30.
#include "types/_nested.h"
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArray_push_back_465a0(void* array, void* value);  // 1409465a0
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

namespace {
struct LockGuard {
    void* h;  // src: GUESS (medium) owner/lock state block filled by BSAutoLock
    explicit LockGuard(char* lk /* src: GUESS (medium) BSSpinLock at self+0x48 */) { BSAutoLock_BSSpinLock_ctor(&h, lk); }
    ~LockGuard() {
        char* lockWord = (char*)h;  // src: GUESS (medium) lock state block
        if (lockWord) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)lockWord)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)lockWord)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)lockWord)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockWord)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockWord)->lockCount);
                }
            }
        }
    }
};
}  // namespace

extern "C" void sub_140946c20(BSTEventSource* self /* src: GUESS (medium) */, MiscStatIncrementer* item /* src: GUESS (medium) */) {
    if (!item) return;
    MiscStatIncrementer* itemKey = item;  // src: GUESS (medium) by-address key for push_back
    LockGuard lockGuard(((char*)&self->lock));  // src: GUESS (medium) RAII lock over the queue
    BSTEventSource* slots;  // src: GUESS (low) pending or active array, chosen by flag at +0x50
    unsigned count;  // src: GUESS (medium) element count of the chosen array
    if (self->notifying) {
        slots = (BSTEventSource*)&self->pendingRegisters;
        count = self->pendingRegisters.size;
    } else {
        slots = self;
        count = self->sinks.size;
    }
    bool found = false;  // src: GUESS (high) linear search result
    for (unsigned idx = 0; idx < count; ++idx) {  // src: GUESS (high) loop index
        if (((char**)slots->sinks.data)[idx] == (char*)item) {
            found = true;
            break;
        }
    }
    if (!found) BSTArray_push_back_465a0(slots, &itemKey);

    unsigned activeCount = self->pendingUnregisters.size;  // src: GUESS (medium) count of active array
    unsigned removeIdx = 0xFFFFFFFF;  // src: GUESS (medium) index of item in active array
    for (unsigned idx = 0; idx < activeCount; ++idx) {  // src: GUESS (high) loop index
        if (((char**)self->pendingUnregisters.data)[idx] == (char*)item) {
            removeIdx = idx;
            break;
        }
    }
    if (removeIdx == 0xFFFFFFFF) return;
    int moveCount = 1;  // src: GUESS (low) number of elements shifted down
    if (activeCount - removeIdx == 1) moveCount = activeCount - removeIdx - 1;
    BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, removeIdx, activeCount - moveCount, moveCount, 8);
    --self->pendingUnregisters.size;
}
