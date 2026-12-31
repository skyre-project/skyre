// name: BSTEventSource<TESQuestStageItemDoneEvent>::RemoveEventSink  // src: GUESS (confidence: high) (sink removal with pending lists, on the holder's source at AA8; BGSStoryTeller and QuestCallbackMgr sinks use it)
#include "types/SkyrimScript__QuestCallbackMgr.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" void sub_14053de60(BSTEventSource* self, int idx, unsigned int flag);  // BSTArrayBase::RemoveRange
extern "C" unsigned int BSTArray_push_back_e23d0(void* self, void* key);  // 1403e23d0: BSTArray_Push
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);

namespace {
struct LockRel {
    unsigned* lk;
    ~LockRel() {
        if (lk) {
            _mm_lfence();
            if (*lk == GetCurrentThreadId()) {
                if (lk[1] == 1) {
                    lk[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lk + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lk + 1));
                }
            }
        }
    }
};
}

// Removes a 64-bit key from the arrays at +0x10/+0x30 (under lock at +0x48) and +0x18/+0x28.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14053dfa0(BSTEventSource* self, SkyrimScript__QuestCallbackMgr* key) {  // src: GUESS (medium) (object base, +0x48 lock)
    if (key) {
        SkyrimScript__QuestCallbackMgr* keyCopy = key;  // src: GUESS (low) (address taken for sub_1403e23d0)
        BSRecursiveLock_Lock(&self->lock, 0);  // take the lock at +0x48
        LockRel g;  // releases the lock on scope exit
        g.lk = (unsigned*)&self->lock;
        unsigned foundIdx;  // src: GUESS (medium) (index of key, or 0xFFFFFFFF)
        unsigned count;  // src: GUESS (medium) (element count at +0x40 / +0x10)
        unsigned i;  // src: GUESS (high) (search loop index)
        unsigned foundIdx2;  // src: GUESS (medium) (index of key in +0x10 array)
        unsigned count2;  // src: GUESS (medium) (element count at +0x10)
        unsigned sinkIndex;  // src: GUESS (high) (search loop index)
        unsigned foundIdx3;  // src: GUESS (medium) (index of key in +0x18 array)
        unsigned count3;  // src: GUESS (medium) (element count at +0x28)
        unsigned pendingIndex;  // src: GUESS (high) (search loop index)
        if (self->notifying) {
            foundIdx = 0xFFFFFFFF;
            count = self->pendingUnregisters.size;
            i = 0;
            if (count) {
                while (foundIdx == 0xFFFFFFFF) {
                    if (((__int64*)self->pendingUnregisters.data)[i] == (__int64)key) foundIdx = i;
                    if (++i >= count) break;
                }
            }
            if (foundIdx == 0xFFFFFFFF)
                BSTArray_push_back_e23d0(&self->pendingUnregisters, &keyCopy);
        } else {
            foundIdx2 = 0xFFFFFFFF;
            count2 = self->sinks.size;
            sinkIndex = 0;
            if (count2) {
                while (foundIdx2 == 0xFFFFFFFF) {
                    if (((__int64*)self->sinks.data)[sinkIndex] == (__int64)key) foundIdx2 = sinkIndex;
                    if (++sinkIndex >= count2) break;
                }
                if (foundIdx2 != 0xFFFFFFFF)
                    sub_14053de60(self, foundIdx2, 1u);
            }
        }
        foundIdx3 = 0xFFFFFFFF;
        count3 = self->pendingRegisters.size;
        pendingIndex = 0;
        if (count3) {
            while (foundIdx3 == 0xFFFFFFFF) {
                if (((__int64*)self->pendingRegisters.data)[pendingIndex] == (__int64)key) foundIdx3 = pendingIndex;
                if (++pendingIndex >= count3) break;
            }
            if (foundIdx3 != 0xFFFFFFFF) {
                int moveCount = 1;  // src: GUESS (medium) (number of elements to shift down)
                if (count3 - foundIdx3 == 1) moveCount = count3 - foundIdx3 - 1;
                BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data, foundIdx3, count3 - moveCount, moveCount, 8);
                --self->pendingRegisters.size;
            }
        }
    }
}
