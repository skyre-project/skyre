// name: ListManager_AddRemoveElement  // src: GUESS (confidence: low) (lock-guarded search in one array, appends if absent, then removes the element from the +0x30 array v)
// sub_1409f3a00: lock-guarded find-and-remove/insert on array at self (or self+0x18 when flag at +0x50 is set), then compact the +0x30 array.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_PushBackPtr_f9a80(void* self, void* val);  // 1402f9a80
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockRelease {
    unsigned* p;  // src: GUESS (medium) lock word pointer
    ~LockRelease() {
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                unsigned* q = p + 1;  // src: GUESS (medium) recursion count word
                if (*q == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)q, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)q);
                }
            }
        }
    }
};
}

extern "C" void sub_1409f3a00(BSTEventSource* self /* src: GUESS (medium) */, BSTEventSink* elem /* src: GUESS (medium) */) {
    if (!elem)
        return;
    BSTEventSink* elemCopy = elem;  // src: GUESS (medium) copy passed by pointer to sub_1402f9a80
    BSRecursiveLock_Lock(&self->lock, 0);
    LockRelease guard = {(unsigned*)&self->lock};  // src: GUESS (medium) RAII unlock of the lock at +0x48
    BSTEventSource* arr;  // src: GUESS (low) array base chosen by flag at +0x50
    unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium) index of matching element, -1 if none
    if (self->notifying) {
        arr = (BSTEventSource*)&self->pendingRegisters;
        unsigned count = self->pendingRegisters.size;  // src: GUESS (medium) element count of the +0x18 array
        unsigned i = 0;  // src: GUESS (medium) search index
        if (count) {
            while (foundIdx == 0xFFFFFFFFu) {
                if ((((long long*)arr->sinks.data))[i] == (long long)elem)
                    foundIdx = i;
                i++;
                if (i >= count) {
                    if (foundIdx != 0xFFFFFFFFu)
                        goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        unsigned count = self->sinks.size;  // src: GUESS (medium) element count of the self array
        unsigned i = 0;  // src: GUESS (medium) search index
        if (count) {
            while (foundIdx == 0xFFFFFFFFu) {
                if ((((long long*)self->sinks.data))[i] == (long long)elem)
                    foundIdx = i;
                i++;
                if (i >= count) {
                    if (foundIdx != 0xFFFFFFFFu)
                        goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        arr = self;
    }
LABEL_17:
    BSTArray_PushBackPtr_f9a80(arr, &elemCopy);
LABEL_18: {
    unsigned foundTailIdx = 0xFFFFFFFFu;  // src: GUESS (medium) index of elem in the +0x30 array, -1 if none
    unsigned tailCount = self->pendingUnregisters.size;  // src: GUESS (medium) element count of the +0x30 array
    unsigned j = 0;  // src: GUESS (low) search index
    if (tailCount) {
        long long* list = (long long*)self->pendingUnregisters.data;  // src: GUESS (medium) element storage of the +0x30 array
        while (foundTailIdx == 0xFFFFFFFFu) {
            if (list[j] == (long long)elem)
                foundTailIdx = j;
            if (++j >= tailCount) {
                if (foundTailIdx == 0xFFFFFFFFu)
                    goto LABEL_27;
                break;
            }
        }
        unsigned moveCount = 1;  // src: GUESS (medium) number of elements shifted down
        unsigned tailLen = tailCount - foundTailIdx - 1;  // src: GUESS (medium) elements after the found index
        if (tailLen < moveCount)
            moveCount = tailLen;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundTailIdx, tailCount - moveCount, moveCount, 8);
        --*(int*)&self->pendingUnregisters.size;
    }
}
LABEL_27:;
}
