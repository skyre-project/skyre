// name: RemoveItemFromTrackedArrays  // src: GUESS (confidence: medium) (takes BSAutoLock on self+0x48, scans and erases item pointer from arrays at 0x30/0x00 and 0x18, then)
// sub_140664500: lock-guarded removal of a pointer from up to three tracked arrays, then guard release.
#include "types/NavMeshObstacleManager.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140664500_lockOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140664500_lockOwner {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140664500_lockOwner) == 0x8, "Struct_140664500_lockOwner layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned BSTArray_push_back_62140(char* array, unsigned long long* value);  // 140662140
extern "C" void BSTArrayBase_EraseRange_640d0(BSTEventSource* p, int dstIdx, unsigned int count);  // 1406640d0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140664500(BSTEventSource* self, NavMeshObstacleManager* item /* src: GUESS (medium) */) {
    if (!item)
        return;
    BSTEventSource* base = self;  // src: GUESS (medium)
    NavMeshObstacleManager* itemKey = item;  // src: GUESS (medium)
    Struct_140664500_lockOwner* lockRecord = 0;  // src: GUESS (medium)
    // BSAutoLock on self+0x48 is held for the whole removal
    BSAutoLock_BSSpinLock_ctor(&lockRecord, &base->lock);
    if (base->notifying) {
        unsigned idxA = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned countA = base->pendingUnregisters.size;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium)
        if (countA) {
            while (idxA == 0xFFFFFFFFu) {
                if (((unsigned long long*)(base->pendingUnregisters.data))[i] == (unsigned long long)item)
                    idxA = i;
                if (++i >= countA)
                    break;
            }
        }
        if (idxA == 0xFFFFFFFFu)
            BSTArray_push_back_62140((char*)&base->pendingUnregisters, (unsigned long long*)&itemKey);
    } else {
        int idxB = -1;  // src: GUESS (medium)
        unsigned countB = base->sinks.size;  // src: GUESS (medium)
        unsigned j = 0;  // src: GUESS (medium)
        if (countB) {
            while (idxB == -1) {
                if (((unsigned long long*)(base->sinks.data))[j] == (unsigned long long)item)
                    idxB = j;
                if (++j >= countB)
                    break;
            }
            if (idxB != -1)
                BSTArrayBase_EraseRange_640d0(base, idxB, 1);
        }
    }
    unsigned idxC = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned countC = base->pendingRegisters.size;  // src: GUESS (medium)
    unsigned k = 0;  // src: GUESS (medium)
    if (countC) {
        while (idxC == 0xFFFFFFFFu) {
            if (((unsigned long long*)(base->pendingRegisters.data))[k] == (unsigned long long)item)
                idxC = k;
            if (++k >= countC)
                break;
        }
        if (idxC != 0xFFFFFFFFu) {
            // remove the element and shift the tail down
            int shiftCount = 1;  // src: GUESS (medium)
            if (countC - idxC == 1)
                shiftCount = countC - idxC - 1;
            BSTArrayBase_MoveItems(&base->pendingRegisters.size, base->pendingRegisters.data, idxC, countC - shiftCount, shiftCount, 8);
            --base->pendingRegisters.size;
        }
    }
    // release the lock guard if this thread owns it
    Struct_140664500_lockOwner* lockOwner = lockRecord;  // src: GUESS (medium)
    if (lockOwner) {
        _mm_lfence();
        if (lockOwner->ownerThread == GetCurrentThreadId()) {
            if (lockOwner->lockCount == 1) {
                lockOwner->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockOwner->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockOwner->lockCount);
            }
        }
    }
}
