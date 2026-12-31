// name: BSScript::Internal::RemoveEntryLocked  // src: GUESS (confidence: low) (recursive-lock guard on self+0x48, then removes entry from arrays at +0x00/+0x30/+0x18 with count sh)
// sub_1414cda10: cloned from sub_1409f8db0 (same instruction shape; address references re-pointed by shapeclone.py)
// Under recursive lock at a1+0x48: remove entry a2 from the arrays at a1+0x30/a1+0x00 and a1+0x18, then release the lock.
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
struct BSTEventSource;

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int BSTArray_push_back_c8b30(void* arr, void* val);  // 1414c8b30
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void sub_1414cd210(BSTEventSource* self, int idx, unsigned int flag);

namespace {
struct RecGuard {
    char* p;
    RecGuard() : p(0) {}
    ~RecGuard() {
        if (p) {
            _mm_lfence();
            if (*(unsigned*)p == GetCurrentThreadId()) {
                if (*(unsigned*)(p + 4) == 1) {
                    *(unsigned*)p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 4));
                }
            }
        }
    }
};
}

extern "C" void sub_1414cda10(BSTEventSource* self /* src: GUESS (medium) */, s64 entry /* src: GUESS (medium) */) {
    if (entry) {
        RecGuard g;
        g.p = (char*)&self->lock;
        s64 entryCopy = entry;  // stack copy passed by address to sub_1414c8b30
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            char* list = (char*)&self->pendingUnregisters;  // src: GUESS (low)
            unsigned count = self->pendingUnregisters.size;  // src: GUESS (low)
            unsigned found = 0xFFFFFFFF;  // src: GUESS (low)
            unsigned i = 0;  // src: GUESS (high)
            if (count) {
                while (found == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingUnregisters.data))[i] == entry)
                        found = i;
                    i = i + 1;
                    if (i >= count)
                        break;
                }
            }
            if (found == 0xFFFFFFFF)
                BSTArray_push_back_c8b30(list, &entryCopy);
        } else {
            unsigned count = self->sinks.size;  // src: GUESS (low)
            unsigned found = 0xFFFFFFFF;  // src: GUESS (low)
            unsigned i = 0;  // src: GUESS (high)
            if (count) {
                while (found == 0xFFFFFFFF) {
                    if ((((long long*)self->sinks.data))[i] == entry)
                        found = i;
                    i = i + 1;
                    if (i >= count)
                        break;
                }
                if (found != 0xFFFFFFFF)
                    sub_1414cd210(self, found, 1);
            }
        }
        {
            // remove from the second array: shift the tail down by one element
            unsigned count = self->pendingRegisters.size;  // src: GUESS (low)
            unsigned found = 0xFFFFFFFF;  // src: GUESS (low)
            unsigned i = 0;  // src: GUESS (high)
            if (count) {
                while (found == 0xFFFFFFFF) {
                    if ((((long long*)self->pendingRegisters.data))[i] == entry)
                        found = i;
                    i = i + 1;
                    if (i >= count)
                        break;
                }
                if (found != 0xFFFFFFFF) {
                    unsigned tail = count - found - 1;  // src: GUESS (medium)
                    unsigned moved = tail < 1 ? tail : 1;  // src: GUESS (medium)
                    BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data,
                                           found, count - moved, moved, 8);
                    --self->pendingRegisters.size;
                }
            }
        }
    }
}
