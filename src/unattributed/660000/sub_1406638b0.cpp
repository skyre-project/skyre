// name: BSTEventSource<TESSleepStartEvent>::RegisterSink  // src: GUESS (confidence: high) (Locked add to sinks; callers pass the script event holder's source at 0xD68, TESSleepStartEvent)
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1406638b0_lockGuard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406638b0_lockGuard {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406638b0_lockGuard) == 0x8, "Struct_1406638b0_lockGuard layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard /* src: GUESS (medium) */, void* lock /* src: GUESS (medium) */);  // 140199fa0
extern "C" long long BSTArray_push_back_62220(void* list /* src: GUESS (low) */, void* key /* src: GUESS (low) */);  // 140662220
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (low) */, void* base /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980

extern "C" void sub_1406638b0(BSTEventSource* self /* src: GUESS (medium) */, s64 entry /* src: GUESS (medium) */) {
    char* searchBase;  // src: GUESS (low)
    unsigned int idxA;  // src: GUESS (low)
    unsigned int countA;  // src: GUESS (low)
    unsigned int idxB;  // src: GUESS (low)
    unsigned int countB;  // src: GUESS (low)
    unsigned int idxC;  // src: GUESS (low)
    unsigned int countC;  // src: GUESS (low)
    unsigned int scanA;  // src: GUESS (low)
    unsigned int scanB;  // src: GUESS (low)
    unsigned int tailCount;  // src: GUESS (low)
    u64 key;  // src: GUESS (medium)
    Struct_1406638b0_lockGuard* lockGuard;  // src: GUESS (medium)
    Struct_1406638b0_lockGuard* owner;  // src: GUESS (medium)
    if (!entry)
        return;
    key = entry;
    BSAutoLock_BSSpinLock_ctor(&lockGuard, &self->lock);
    if (self->notifying) {
        searchBase = (char*)&self->pendingRegisters;
        idxA = 0xFFFFFFFF;
        countA = self->pendingRegisters.size;
        scanA = 0;
        if (countA) {
            while (idxA == 0xFFFFFFFF) {
                if (((long long*)self->pendingRegisters.data)[scanA] == entry)
                    idxA = scanA;
                if (++scanA >= countA) {
                    if (idxA != 0xFFFFFFFF)
                        goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        idxB = 0xFFFFFFFF;
        countB = self->sinks.size;
        scanB = 0;
        if (countB) {
            while (idxB == 0xFFFFFFFF) {
                if (((long long*)self->sinks.data)[scanB] == entry)
                    idxB = scanB;
                if (++scanB >= countB) {
                    if (idxB != 0xFFFFFFFF)
                        goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        searchBase = (char*)self;
    }
LABEL_17:
    BSTArray_push_back_62220(searchBase, &key);
LABEL_18:
    idxC = 0xFFFFFFFF;
    countC = self->pendingUnregisters.size;
    tailCount = 0;
    if (countC) {
        while (idxC == 0xFFFFFFFF) {
            if (((long long*)self->pendingUnregisters.data)[tailCount] == entry)
                idxC = tailCount;
            if (++tailCount >= countC) {
                if (idxC == 0xFFFFFFFF)
                    goto LABEL_27;
                break;
            }
        }
        {
            unsigned int t = countC - idxC - 1;
            tailCount = t < 1 ? (int)t : 1;
        }
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, idxC, countC - tailCount, tailCount, 8);
        --self->pendingUnregisters.size;
    }
LABEL_27:
    owner = lockGuard;
    if (owner) {
        _mm_lfence();
        if (owner->ownerThread == GetCurrentThreadId()) {
            if (owner->lockCount == 1) {
                owner->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&owner->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&owner->lockCount);
            }
        }
    }
}
