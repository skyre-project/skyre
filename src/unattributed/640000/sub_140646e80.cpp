// name: BSTEventSource<DaysPassed::Event>::SendEvent  // src: GUESS (confidence: high) (Notifying flag, pending merges and ProcessEvent loop; Calendar::Update calls it when the day changes)
// Recursive-lock-guarded list sync: dedupe/dispatch two pointer arrays on an object, then release lock.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

// Opaque_140646e80_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140646e80_arg;

namespace {
// Struct_140646e80_g: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140646e80_g {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140646e80_g) == 0x8, "Struct_140646e80_g layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArray_push_back_46dd0(void* self, void** item);  // 140646dd0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" int sub_140646e80(BSTEventSource* owner /* src: GUESS (low) */, Opaque_140646e80_arg* arg /* src: GUESS (low) */) {
    BSTEventSource* self = owner;
    Struct_140646e80_g* lockGuard;  // src: GUESS (medium) (BSAutoLock<BSSpinLock> storage)
    BSAutoLock_BSSpinLock_ctor(&lockGuard, &self->lock);
    unsigned char wasBusy = *(unsigned char*)&self->notifying;  // src: GUESS (medium) (reentry flag at +0x50)
    *(unsigned char*)&self->notifying = 1;
    int result = 0;  // src: GUESS (medium) (last dispatch return value)
    int dispatchDone = 0;  // src: GUESS (medium) (stop flag once a callee returns nonzero)

    if (!wasBusy && self->pendingRegisters.size) {
        unsigned newCount = self->pendingRegisters.size;  // src: GUESS (medium) (pending list length)
        if (newCount) {
            void** pendIt = self->pendingRegisters.items;  // src: GUESS (medium) (pending list begin)
            void** pendEnd = pendIt + newCount;  // src: GUESS (medium) (pending list end)
            for (; pendIt != pendEnd; ++pendIt) {
                unsigned match = 0xFFFFFFFF, count = self->sinks.size, idx = 0;  // src: GUESS (medium) (match index / primary count / scan index)
                bool needAdd = false;  // src: GUESS (medium) (item absent from primary list)
                if (count) {
                    while (match == 0xFFFFFFFF) {
                        match = idx;
                        if (((void**)self->sinks.data)[idx] != *pendIt) match = 0xFFFFFFFF;
                        idx++;
                        if (idx >= count) {
                            if (match != 0xFFFFFFFF) break;
                            needAdd = true;
                            break;
                        }
                    }
                } else {
                    needAdd = true;
                }
                if (needAdd) BSTArray_push_back_46dd0(self, pendIt);
            }
        }
        if (self->pendingRegisters.data) self->pendingRegisters.size = 0;
    }

    unsigned primaryCount = self->sinks.size;  // src: GUESS (medium) (primary list length)
    if (primaryCount) {
        void** primIt = self->sinks.items;  // src: GUESS (medium) (primary list begin)
        void** primEnd = primIt + primaryCount;  // src: GUESS (medium) (primary list end)
        if (primEnd != primIt) {
            do {
                if (dispatchDone) break;
                unsigned secondaryCount = self->pendingUnregisters.size;  // src: GUESS (medium) (secondary list length)
                bool needCall = false;  // src: GUESS (medium) (item absent from secondary list)
                if (secondaryCount) {
                    unsigned found = 0xFFFFFFFF, idx = 0;  // src: GUESS (medium) (match index / scan index)
                    while (found == 0xFFFFFFFF) {
                        found = idx;
                        if (((void**)self->pendingUnregisters.data)[idx] != *primIt) found = 0xFFFFFFFF;
                        idx++;
                        if (idx >= secondaryCount) {
                            if (found != 0xFFFFFFFF) break;
                            needCall = true;
                            break;
                        }
                    }
                } else {
                    needCall = true;
                }
                if (needCall) {
                    void* obj = *primIt;
                    result = ((BSTEventSink*)obj)->ProcessEvent(arg, owner);
                    dispatchDone = result;
                }
                ++primIt;
            } while (primEnd != primIt);
        }
    }

    *(unsigned char*)&self->notifying = wasBusy;
    if (!wasBusy && self->pendingUnregisters.size) {
        unsigned secCount = self->pendingUnregisters.size;  // src: GUESS (medium) (secondary list length)
        if (secCount) {
            void** secIt = self->pendingUnregisters.items;  // src: GUESS (medium) (secondary list begin)
            void** secEnd = secIt + secCount;  // src: GUESS (medium) (secondary list end)
            for (; secIt != secEnd; ++secIt) {
                unsigned hit = 0xFFFFFFFF, primCount = self->sinks.size, scan = 0;  // src: GUESS (medium) (match index / primary count / scan index)
                if (primCount) {
                    while (hit == 0xFFFFFFFF) {
                        hit = scan;
                        if (((void**)self->sinks.data)[scan] != *secIt) hit = 0xFFFFFFFF;
                        if (++scan >= primCount) {
                            if (hit == 0xFFFFFFFF) goto LABEL_40;
                            break;
                        }
                    }
                    int span = 1;  // src: GUESS (low) (element count to remove)
                    if (primCount - hit == 1) span = primCount - hit - 1;
                    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, hit, primCount - span, span, 8);
                    --self->sinks.size;
                }
            LABEL_40:;
            }
        }
        if (self->pendingUnregisters.data) self->pendingUnregisters.size = 0;
    }

    Struct_140646e80_g* g = lockGuard;
    if (g) {
        _mm_lfence();
        result = GetCurrentThreadId();
        if (g->ownerThread == (unsigned)result) {
            if (g->lockCount == 1) {
                g->ownerThread = 0;
                _mm_mfence();
                result = _InterlockedCompareExchange((volatile long*)&g->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&g->lockCount);
            }
        }
    }
    return result;
}
