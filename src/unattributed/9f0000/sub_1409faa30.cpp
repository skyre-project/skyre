// name: RemoveEntryFromLocked3Lists  // src: GUESS (confidence: low) (removes a2 from three pointer arrays under a1+0x48 spinlock, then releases it)
// sub_1409faa30: remove a2 from the arrays at a1+0x30 / a1+0x00 / a1+0x18 under lock a1+0x48, then release the lock
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_40910(void* arr, void* val);  // 140240910
extern "C" void sub_1409f7130(BSTEventSource* self, unsigned idx, unsigned flag);
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockRelease {
    unsigned* p;
    ~LockRelease() {
        if (p) {
            _mm_lfence();
            if (p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
}

extern "C" void sub_1409faa30(BSTEventSource* objp /* src: GUESS (medium) */, long long item /* src: GUESS (medium) */) {
    BSTEventSource* self = objp;  // src: GUESS (medium) (object whose +0x48 is the lock)
    if (item) {
        long long itemCopy = item;  // src: GUESS (medium) (address taken for PushBack)
        BSRecursiveLock_Lock(&self->lock, 0);
        LockRelease guard{(unsigned*)&self->lock};  // src: GUESS (high) (RAII lock release)
        if (self->notifying) {
            unsigned listCount = self->pendingUnregisters.size;  // src: GUESS (medium)
            long long* listData = (long long*)self->pendingUnregisters.data;  // src: GUESS (medium)
            int foundIdx = -1;  // src: GUESS (medium)
            unsigned k = 0;  // src: GUESS (low)
            bool needAppend = (listCount == 0);  // src: GUESS (medium)
            if (listCount) {
                while (foundIdx == -1) {
                    if (listData[k] == item) foundIdx = k;
                    if (++k >= listCount) break;
                }
                if (foundIdx == -1) needAppend = true;
            }
            if (needAppend)
                BSTArray_push_back_40910(&self->pendingUnregisters, &itemCopy);
        } else {
            unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned listCount = self->sinks.size;  // src: GUESS (medium)
            long long* listData = (long long*)self->sinks.data;  // src: GUESS (medium)
            unsigned k = 0;  // src: GUESS (low)
            if (listCount) {
                while (foundIdx == 0xFFFFFFFF) {
                    if (listData[k] == item) foundIdx = k;
                    if (++k >= listCount) break;
                }
                if (foundIdx != 0xFFFFFFFF)
                    sub_1409f7130(self, foundIdx, 1);
            }
        }

        unsigned idx2 = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned cnt2 = self->pendingRegisters.size;  // src: GUESS (medium)
        unsigned j = 0;  // src: GUESS (low)
        if (cnt2) {
            long long* d = (long long*)self->pendingRegisters.data;  // src: GUESS (medium)
            while (idx2 == 0xFFFFFFFF) {
                if (d[j] == item) idx2 = j;
                if (++j >= cnt2) break;
            }
            if (idx2 != 0xFFFFFFFF) {
                unsigned ecx = 1;  // src: GUESS (low) (move count, clamped to tail length)
                unsigned eax = cnt2 - idx2 - 1;  // src: GUESS (low)
                if (eax < ecx) ecx = eax;
                BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data, idx2, cnt2 - ecx, ecx, 8);
                --self->pendingRegisters.size;
            }
        }
    }
}
