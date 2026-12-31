// name: TargetList::RemovePointer  // src: GUESS (confidence: low) (scans arrays at +0x30, +0x10, +0x18 for a pointer under a recursive lock at +0x48 and removes it)
// sub_1409f93b0: under recursive lock at +0x48, remove pointer a2 from arrays at +0x30 / +0x10 / +0x18.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" void BSTArray_push_back_dad70(char* arr, long long* val);  // 1406dad70: BSTArray::Push
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements
extern "C" void TArray_RemoveRange(BSTEventSource* self, int idx, unsigned flag);  // 1409f6b90: TArray_RemoveRange

namespace {
struct RecLockGuard {
    unsigned* lk;
    __forceinline ~RecLockGuard() {
        if (lk) {
            _mm_lfence();
            if (lk[0] == (unsigned)GetCurrentThreadId()) {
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

extern "C" void sub_1409f93b0(BSTEventSource* self /* src: GUESS (medium) */, BSTEventSink* target /* src: GUESS (medium) */) {
    BSTEventSink* targetCopy;  // src: GUESS (medium) (address taken for sub_1406dad70)
    unsigned* lock;  // src: GUESS (high) (lock word at +0x48)
    long long* items;  // src: GUESS (medium) (array pointer being scanned)
    unsigned foundInArr30;  // src: GUESS (medium) (index of target in +0x30 array, -1 if none)
    unsigned count30;  // src: GUESS (medium) (count at +0x40)
    unsigned idx30;  // src: GUESS (high) (loop index)
    unsigned count10;  // src: GUESS (medium) (count at +0x10)
    unsigned idx10;  // src: GUESS (high) (loop index)
    unsigned count28;  // src: GUESS (medium) (count at +0x28)
    unsigned idx18;  // src: GUESS (high) (loop index)
    unsigned foundInArr18;  // src: GUESS (medium) (index of target in +0x18 array, -1 if none)
    int foundInArr10;  // src: GUESS (medium) (index of target in +0x00 array, -1 if none)
    int shiftCount;  // src: GUESS (low) (number of elements to shift down)
    if (!target)
        return;
    targetCopy = target;
    lock = (unsigned*)&self->lock;
    RecLockGuard g = {lock};  // releases the recursive lock on scope exit
    BSRecursiveLock_Lock(lock, 0);
    if (self->notifying) {
        // flag set: search the +0x30 array; if absent, push the target onto it
        foundInArr30 = 0xFFFFFFFFu;
        count30 = self->pendingUnregisters.size;
        idx30 = 0;
        if (count30) {
            items = (long long*)self->pendingUnregisters.data;
            while (foundInArr30 == 0xFFFFFFFFu) {
                if (items[idx30] == (long long)target)
                    foundInArr30 = idx30;
                idx30 = idx30 + 1;
                if (idx30 >= count30) {
                    if (foundInArr30 != 0xFFFFFFFFu)
                        break;
                    goto LABEL_9;
                }
            }
        } else {
        LABEL_9:
            BSTArray_push_back_dad70((char*)&self->pendingUnregisters, (long long*)&targetCopy);
        }
    } else {
        // flag clear: search the +0x00 array and remove the match if found
        foundInArr10 = -1;
        count10 = self->sinks.size;
        idx10 = 0;
        if (count10) {
            items = (long long*)self->sinks.data;
            while (foundInArr10 == -1) {
                if (items[idx10] == (long long)target)
                    foundInArr10 = idx10;
                if (++idx10 >= count10) {
                    if (foundInArr10 == -1)
                        goto LABEL_17;
                    break;
                }
            }
            TArray_RemoveRange(self, foundInArr10, 1u);
        }
    }
LABEL_17:
    // remove the target from the +0x18 array by shifting the tail down
    foundInArr18 = 0xFFFFFFFFu;
    count28 = self->pendingRegisters.size;
    idx18 = 0;
    if (count28) {
        items = (long long*)self->pendingRegisters.data;
        while (foundInArr18 == 0xFFFFFFFFu) {
            if (items[idx18] == (long long)target)
                foundInArr18 = idx18;
            if (++idx18 >= count28) {
                if (foundInArr18 == 0xFFFFFFFFu)
                    goto LABEL_26;
                break;
            }
        }
        shiftCount = 1;
        if (count28 - foundInArr18 == 1)
            shiftCount = count28 - foundInArr18 - 1;
        BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data, foundInArr18, count28 - shiftCount, shiftCount, 8);
        --*(int*)&self->pendingRegisters.size;
    }
LABEL_26:
    return;
}
