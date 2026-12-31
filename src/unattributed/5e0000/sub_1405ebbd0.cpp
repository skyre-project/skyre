// name: BSTEventSource<MenuModeChangeEvent>::UnregisterSink  // src: GUESS (confidence: high) (Locked removal from sinks or queued in pending unregisters; callers pass the UI's source at offset 0x60)
// sub_1405ebbd0: remove a2 from a1's pointer arrays (+0x30/+0x10/+0x18) under lock at a1+0x48, then release the lock guard.
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_LockRelease_l: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_LockRelease_l {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];  // 04
};
}

// Opaque_1405ebbd0_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ebbd0_item;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_eb0a0(void* arr, void* value);  // 1405eb0a0
extern "C" void Array_RemoveRange_eb960(BSTEventSource* self, int dstIdx, unsigned removeCount);  // 1405eb960
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockRelease {
    void* p;
    __forceinline ~LockRelease() {
        char* l = (char*)p;
        if (l) {
            _mm_lfence();
            if (*(unsigned*)l == GetCurrentThreadId()) {
                if (*((unsigned*)l + 1) == 1) {
                    *(unsigned*)l = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((Struct_LockRelease_l*)l)->unk04[0], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((Struct_LockRelease_l*)l)->unk04[0]);
                }
            }
        }
    }
};
}

extern "C" void sub_1405ebbd0(BSTEventSource* self /* src: GUESS (medium) */, Opaque_1405ebbd0_item* item /* src: GUESS (medium) */) {
    if (item) {
        Opaque_1405ebbd0_item* itemRef = item;  // copy passed by address to sub_1405eb0a0 (src: GUESS (low))
        LockRelease g;
        BSAutoLock_BSSpinLock_ctor(&g.p, &self->lock);
        unsigned idx30;  // src: GUESS (medium) index of item in array at +0x30
        unsigned count40;  // src: GUESS (medium) count at +0x40
        unsigned i;  // src: GUESS (medium) loop index
        unsigned idx10;  // src: GUESS (medium) index of item in array at +0x00
        unsigned count10;  // src: GUESS (medium) count at +0x10
        unsigned j;  // src: GUESS (medium) loop index
        unsigned idx18;  // src: GUESS (medium) index of item in array at +0x18
        unsigned count28;  // src: GUESS (medium) count at +0x28
        unsigned k;  // src: GUESS (medium) loop index
        int idx10s;  // src: GUESS (low) signed copy of idx10
        char* arr30;  // src: GUESS (medium) self + 0x30
        if (self->notifying) {
            arr30 = (char*)&self->pendingUnregisters;
            idx30 = 0xFFFFFFFF;
            count40 = self->pendingUnregisters.size;
            i = 0;
            if (count40) {
                while (idx30 == 0xFFFFFFFF) {
                    if (((void**)*(void**)arr30)[i] == item)
                        idx30 = i;
                    if (++i >= count40) {
                        if (idx30 != 0xFFFFFFFF)
                            break;
                        goto LABEL_9;
                    }
                }
            } else {
            LABEL_9:
                BSTArray_push_back_eb0a0(arr30, &itemRef);  // src: GUESS (low)
            }
        } else {
            idx10s = -1;
            count10 = self->sinks.size;
            j = 0;
            if (count10) {
                while (idx10s == -1) {
                    if (((void**)self->sinks.data)[j] == item)
                        idx10s = j;
                    if (++j >= count10) {
                        if (idx10s == -1)
                            goto LABEL_17;
                        break;
                    }
                }
                Array_RemoveRange_eb960(self, idx10s, 1);
            }
        }
    LABEL_17:
        idx18 = 0xFFFFFFFF;
        count28 = self->pendingRegisters.size;
        k = 0;
        if (count28) {
            while (idx18 == 0xFFFFFFFF) {
                if (((void**)self->pendingRegisters.data)[k] == item)
                    idx18 = k;
                if (++k >= count28) {
                    if (idx18 == 0xFFFFFFFF)
                        goto LABEL_26;
                    break;
                }
            }
            unsigned copyCount = 1;  // src: GUESS (medium) elements to shift, capped at 1
            {
                unsigned tail = count28 - idx18 - 1;  // src: GUESS (medium) elements after removed slot
                if (tail < copyCount)
                    copyCount = tail;
            }
            BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data, idx18, count28 - copyCount, copyCount, 8);
            --self->pendingRegisters.size;
        }
    LABEL_26:;
    }
}
