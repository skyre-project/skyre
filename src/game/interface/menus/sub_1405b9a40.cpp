// name: BSTEventSource::UnregisterSink  // src: GUESS (confidence: high) (takes a sink out of the array, or puts it on the pending list while the source notifies; the menus pass themselves)
// Guarded removal of a pointer value from up to three pointer arrays on an object, releasing a lock guard on exit.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
#include "types/Struct_1405b9680.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980
extern "C" unsigned int BSTArray_push_back_b93c0(void* self /* src: GUESS (medium) */, void* pv /* src: GUESS (medium) */);  // 1405b93c0
extern "C" void BSTArrayBase_RemoveRange_b9980(void* self /* src: GUESS (medium) */, int idx /* src: GUESS (medium) */, unsigned int n /* src: GUESS (medium) */);  // 1405b9980

namespace {
struct Release {
    void* p;
    ~Release() {
        if (p) {
            _mm_lfence();
            if (((clib::BSSpinLock*)p)->owningThread == GetCurrentThreadId()) {
                if (*((unsigned*)p + 1) == 1) {
                    ((clib::BSSpinLock*)p)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)p)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)p)->lockCount);
                }
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1405b9a40(Struct_1405b9680* self /* src: GUESS (high) */, BSTEventSink* target /* src: GUESS (high) */) {
    if (target) {
        Release guard;  // src: GUESS (medium) RAII lock release on scope exit
        BSTEventSink* targetCopy = target;  // src: GUESS (medium) address-of source for sub_1405b93c0
        BSAutoLock_BSSpinLock_ctor(&guard.p, &self->unk48[0]);
        if (self->unk50) {
            BSTEventSource* listB = (BSTEventSource*)&self->pendingUnregisters;  // src: GUESS (low) array at +0x30, count at +0x40
            unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium) index of target, -1 if absent
            unsigned count = listB->sinks.size;  // src: GUESS (medium) element count
            unsigned i = 0;  // src: GUESS (medium) loop index
            if (count) {
                while (foundIdx == 0xFFFFFFFF) {
                    if (((void**)self->pendingUnregisters)[i] == target) foundIdx = i;
                    if (++i >= count) {
                        if (foundIdx != 0xFFFFFFFF) break;
                        goto LABEL_9;
                    }
                }
            } else {
            LABEL_9:
                BSTArray_push_back_b93c0(listB, &targetCopy);
            }
        } else {
            unsigned foundIdx2 = 0xFFFFFFFF;  // src: GUESS (medium) index of target in first array
            unsigned count2 = self->unk10;  // src: GUESS (medium) element count
            unsigned listAIndex = 0;  // src: GUESS (medium) loop index
            if (count2) {
                while (foundIdx2 == 0xFFFFFFFF) {
                    if ((((void**)self->sinks))[listAIndex] == target) foundIdx2 = foundIdx2 = listAIndex;
                    if (++listAIndex >= count2) {
                        if (foundIdx2 == 0xFFFFFFFF) goto LABEL_17;
                        break;
                    }
                }
                BSTArrayBase_RemoveRange_b9980(self, foundIdx2, 1u);
            }
        }
    LABEL_17: {
        unsigned foundIdx3 = 0xFFFFFFFF;  // src: GUESS (medium) index of target in second array
        unsigned count3 = self->pendingRegisterCount;  // src: GUESS (medium) element count
        unsigned listCIndex = 0;  // src: GUESS (medium) loop index
        if (count3) {
            while (foundIdx3 == 0xFFFFFFFF) {
                if (((void**)self->pendingRegisters)[listCIndex] == target) foundIdx3 = listCIndex;
                if (++listCIndex >= count3) {
                    if (foundIdx3 == 0xFFFFFFFF) goto LABEL_26;
                    break;
                }
            }
            unsigned n = count3 - foundIdx3 - 1;  // src: GUESS (medium) number of trailing elements to move
            if (n > 1) n = 1;
            BSTArrayBase_MoveItems(&self->pendingRegisterCount, (char*)self->pendingRegisters, foundIdx3, count3 - n, n, 8);
            --*(int*)&self->pendingRegisterCount;
        }
    }
    LABEL_26:;
    }
}
