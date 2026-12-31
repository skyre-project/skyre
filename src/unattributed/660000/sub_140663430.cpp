// name: BSTEventSource<CellAttachDetachEvent>::RegisterSink  // src: GUESS (confidence: high) (Locked add to sinks; callers pass the CellAttachDetachEvent sink bases of Pathing, StaticAvoidNodeManager and NavMeshObstacleManager)
// Lock-guarded removal of item from the arrays at +0x18/+0x00 and +0x30; releases the thread-owned lock at +0x48.
#include "types/NavMeshObstacleManager.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>

namespace {
// Struct_140663430_threadOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140663430_threadOwner {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140663430_threadOwner) == 0x8, "Struct_140663430_threadOwner layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned BSTArray_push_back_62140(char* array, unsigned long long* value);  // 140662140
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140663430(BSTEventSource* self, unsigned long long item) {
    BSTEventSource* obj = self;  // src: GUESS (medium)
    BSTEventSource* arr;  // src: GUESS (medium)
    unsigned foundIdx, countA, i, foundIdx0, count10, j, foundIdx30, count40, k;  // src: GUESS (low)
    int moveCount;  // src: GUESS (medium)
    NavMeshObstacleManager* itemKey;  // src: GUESS (medium)
    Struct_140663430_threadOwner* guardLock;  // src: GUESS (medium)
    Struct_140663430_threadOwner* threadOwner;  // src: GUESS (medium)
    if (!item) return;
    itemKey = (NavMeshObstacleManager*)item;
    BSAutoLock_BSSpinLock_ctor(&guardLock, &obj->lock);
    if (obj->notifying) {
        arr = (BSTEventSource*)&obj->pendingRegisters;
        foundIdx = 0xFFFFFFFFu;
        countA = obj->pendingRegisters.size;
        i = 0;
        if (countA) {
            while (foundIdx == 0xFFFFFFFFu) {
                if (((unsigned long long*)arr->sinks.data)[(size_t)i] == item) foundIdx = i;
                if (++i >= countA) {
                    if (foundIdx != 0xFFFFFFFFu) goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
        goto L17;
    }
    foundIdx0 = 0xFFFFFFFFu;
    count10 = obj->sinks.size;
    j = 0;
    if (count10) {
        while (foundIdx0 == 0xFFFFFFFFu) {
            if (((unsigned long long*)obj->sinks.data)[(size_t)j] == item) foundIdx0 = j;
            if (++j >= count10) {
                if (foundIdx0 != 0xFFFFFFFFu) goto L18;
                goto L16;
            }
        }
        goto L18;
    }
L16:
    arr = obj;
L17:
    BSTArray_push_back_62140((char*)arr, (unsigned long long*)&itemKey);
L18:
    foundIdx30 = 0xFFFFFFFFu;
    count40 = obj->pendingUnregisters.size;
    k = 0;
    if (count40) {
        while (foundIdx30 == 0xFFFFFFFFu) {
            if (((unsigned long long*)obj->pendingUnregisters.data)[(size_t)k] == item) foundIdx30 = k;
            if (++k >= count40) {
                if (foundIdx30 == 0xFFFFFFFFu) goto L27;
                break;
            }
        }
        moveCount = 1;
        if (count40 - foundIdx30 == 1) moveCount = count40 - foundIdx30 - 1;
        BSTArrayBase_MoveItems(&obj->pendingUnregisters.size, obj->pendingUnregisters.data, foundIdx30, count40 - moveCount, moveCount, 8);
        --obj->pendingUnregisters.size;
    }
L27:
    threadOwner = guardLock;
    if (threadOwner) {
        _mm_lfence();
        if (threadOwner->ownerThread == GetCurrentThreadId()) {
            if (threadOwner->lockCount == 1) {
                threadOwner->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&threadOwner->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&threadOwner->lockCount);
            }
        }
    }
}
