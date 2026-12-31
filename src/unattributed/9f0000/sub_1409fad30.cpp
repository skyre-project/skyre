// name: RemoveEntryFromLists  // src: GUESS (confidence: low) (takes a lock at self+0x48, scans up to three pointer arrays for entry, erases matches, then releases)
// Scans up to three pointer arrays in the object for entry, erases matches, then releases the lock at self+0x48.
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int BSTArray_push_back_62290(void* arr, void* pv);  // 140662290
extern "C" void sub_1409f71f0(BSTEventSource* self, int idx, unsigned flag);
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct Rel {
    unsigned* p;
    ~Rel() {
        if (p) {
            _mm_lfence();
            if (p[0] == (unsigned)GetCurrentThreadId()) {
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

extern "C" void sub_1409fad30(BSTEventSource* self /* src: GUESS (high) */, long long entry /* src: GUESS (medium) */) {
    unsigned foundIdx1;  // src: GUESS (low)
    unsigned count1;  // src: GUESS (low)
    unsigned scanIdx1;  // src: GUESS (low)
    unsigned foundIdx0;  // src: GUESS (low)
    unsigned count0;  // src: GUESS (low)
    unsigned scanIdx0;  // src: GUESS (low)
    unsigned foundIdx2;  // src: GUESS (low)
    unsigned count2;  // src: GUESS (low)
    unsigned scanIdx2;  // src: GUESS (low)
    int removeCount;  // src: GUESS (medium)
    s64 key;  // src: GUESS (medium)
    if (!entry)
        return;
    key = entry;
    Rel guard = {(unsigned*)&self->lock};  // releases lock on scope exit (src: GUESS (low))
    BSRecursiveLock_Lock(&self->lock, 0);
    if (self->notifying) {
        foundIdx1 = 0xFFFFFFFF;
        count1 = self->pendingUnregisters.size;
        scanIdx1 = 0;
        if (count1) {
            while (foundIdx1 == 0xFFFFFFFF) {
                if (((long long*)self->pendingUnregisters.data)[scanIdx1] == entry)
                    foundIdx1 = scanIdx1;
                if (++scanIdx1 >= count1) {
                    if (foundIdx1 != 0xFFFFFFFF)
                        break;
                    goto LABEL_9;
                }
            }
        } else {
        LABEL_9:
            BSTArray_push_back_62290(&self->pendingUnregisters, &key);
        }
    } else {
        foundIdx0 = 0xFFFFFFFF;
        count0 = self->sinks.size;
        scanIdx0 = 0;
        if (count0) {
            while (foundIdx0 == 0xFFFFFFFF) {
                if (((long long*)self->sinks.data)[scanIdx0] == entry)
                    foundIdx0 = scanIdx0;
                if (++scanIdx0 >= count0) {
                    if (foundIdx0 == 0xFFFFFFFF)
                        goto LABEL_17;
                    break;
                }
            }
            sub_1409f71f0(self, foundIdx0, 1u);
        }
    }
LABEL_17:
    foundIdx2 = 0xFFFFFFFF;
    count2 = self->pendingRegisters.size;
    scanIdx2 = 0;
    if (count2) {
        while (foundIdx2 == 0xFFFFFFFF) {
            if (((long long*)self->pendingRegisters.data)[scanIdx2] == entry)
                foundIdx2 = scanIdx2;
            if (++scanIdx2 >= count2) {
                if (foundIdx2 == 0xFFFFFFFF)
                    goto LABEL_26;
                break;
            }
        }
        removeCount = 1;
        if (count2 - foundIdx2 == 1)
            removeCount = count2 - foundIdx2 - 1;
        BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data, foundIdx2, count2 - removeCount, removeCount, 8);
        --*(int*)&self->pendingRegisters.size;
    }
LABEL_26:
    (void)0;
}
