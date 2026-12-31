// name: BSTaskPool::RemoveTaskEntry  // src: GUESS (confidence: low) (takes a spinlock, removes the entry from a pending array self+0x30 and then from the main array self)
// sub_1407b54f0 -- under the BSSpinLock at self+0x48, remove pointer entry from the pending array
// (self+0x30 when the flag at +0x50 is set -- there it is appended if missing -- otherwise the
// array at self is searched and the found element removed through sub_1407b4c50), then remove it
// from the array at self+0x18 (count at +0x28) by shifting the tail down with sub_140ce0980.
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
#include <intrin.h>

// Opaque_1407b54f0_guard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407b54f0_guard;

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned BSTArray_push_back_b1e40(char* array /* src: GUESS (medium) */, void** item /* src: GUESS (medium) */);  // 1407b1e40
extern "C" void BSTArrayBase_RemoveRange_b4c50(BSTEventSource* self, int index /* src: GUESS (high) */, unsigned int count /* src: GUESS (medium) */);  // 1407b4c50
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
inline void UnlockGuard(void* guard /* src: GUESS (medium) */) {
    volatile unsigned long* lock = (volatile unsigned long*)guard;  // src: GUESS (medium)
    if (!lock) return;
    _mm_lfence();
    if (lock[0] == GetCurrentThreadId()) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock[1]);
        }
    }
}
}  // namespace

extern "C" void sub_1407b54f0(BSTEventSource* self /* src: GUESS (medium) */, BSTEventSink* entry /* src: GUESS (medium) */) {
    if (!entry) return;
    BSTEventSink* item = entry;  // src: GUESS (medium) -- address-taken copy passed to sub_1407b1e40
    Opaque_1407b54f0_guard* guard;  // src: GUESS (high) -- lock guard filled by sub_140199fa0
    BSAutoLock_BSSpinLock_ctor(&guard, &self->lock);
    if (self->notifying) {
        unsigned found = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned n = self->pendingUnregisters.size;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium)
        bool miss = true;  // src: GUESS (medium)
        if (n) {
            while (found == 0xFFFFFFFF) {
                if (((void**)self->pendingUnregisters.data)[i] == entry) found = i;
                if (++i >= n) {
                    if (found != 0xFFFFFFFF) miss = false;
                    break;
                }
            }
            if (found != 0xFFFFFFFF) miss = false;
        }
        // append when the entry was not found in the pending array
        if (miss) BSTArray_push_back_b1e40((char*)&self->pendingUnregisters, (void**)&item);
    } else {
        int found = -1;  // src: GUESS (medium)
        unsigned n = self->sinks.size;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium)
        if (n) {
            while (found == -1) {
                if (((void**)self->sinks.data)[i] == entry) found = i;
                if (++i >= n) break;
            }
            if (found != -1) BSTArrayBase_RemoveRange_b4c50(self, found, 1);
        }
    }
    {
        unsigned found = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned n = self->pendingRegisters.size;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium)
        if (n) {
            while (found == 0xFFFFFFFF) {
                if (((void**)self->pendingRegisters.data)[i] == entry) found = i;
                if (++i >= n) break;
            }
            if (found != 0xFFFFFFFF) {
                unsigned rem = n - found - 1;  // src: GUESS (low)
                unsigned cnt = rem < 1 ? rem : 1;  // src: GUESS (low)
                // shift the tail of the array down over the removed element
                BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data, found, n - cnt, cnt, 8);
                --self->pendingRegisters.size;
            }
        }
    }
    UnlockGuard(guard);
}
