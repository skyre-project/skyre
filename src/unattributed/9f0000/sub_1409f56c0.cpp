// name: RemoveFromLockedPointerLists  // src: GUESS (confidence: low) (spin-lock at +0x48 guards removal from two pointer arrays; the second array is compacted via memmove)
// sub_1409f56c0: locked removal of a2 from one of two pointer arrays, then release of the a1+0x48 spin lock.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409f56c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f56c0_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingUnregisters[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unregisterCount;                 // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isNotifying;                // 50  src: GUESS (medium)
    unsigned char _pad_51[0x3];
};
static_assert(sizeof(Struct_1409f56c0_self) == 0x54, "Struct_1409f56c0_self layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" long long BSTArray_AppendPointer_08c60(char* array, unsigned long long* value);  // 140408c60
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct Arr {
    void** data;
    char pad[8];
    unsigned count;
};

struct LockGuard {
    char* p;  // src: GUESS (medium) lock word address (owner thread id, then recursion count)
    __forceinline LockGuard(char* q /* src: GUESS (medium) lock address */) : p(q) {}
    __forceinline ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (((clib::BSSpinLock*)p)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)p)->lockCount == 1) {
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

__forceinline unsigned FindIdx(Arr* a /* src: GUESS (medium) array to search */, unsigned long long v /* src: GUESS (medium) value to find */) {
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) result index, -1 when not found
    unsigned n = a->count;  // src: GUESS (medium) element count
    unsigned i = 0;  // src: GUESS (medium) loop index
    if (n) {
        do {
            if (idx != 0xFFFFFFFF) break;
            if (((unsigned long long*)a->data)[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
}

extern "C" void sub_1409f56c0(Struct_1409f56c0_self* self /* src: GUESS (high) */, u64 removed /* src: GUESS (medium) */) {
    if (!removed)
        return;
    u64 key = removed;  // src: GUESS (medium) copy whose address is passed to sub_140408c60
    LockGuard g((char*)&self->lock);  // src: GUESS (medium) RAII release of the spin lock at +0x48
    BSRecursiveLock_Lock(&self->lock, 0);
    unsigned slotIdx;  // src: GUESS (low) index of removed in the selected array
    if (self->isNotifying) {
        Arr* arr = (Arr*)&self->pendingRegisters;  // src: GUESS (medium) first array, selected by flag at +0x50
        slotIdx = FindIdx(arr, removed);
        if (slotIdx == 0xFFFFFFFF)
            BSTArray_AppendPointer_08c60((char*)arr, &key);
    } else {
        Arr* arr = (Arr*)self;  // src: GUESS (medium) default array
        slotIdx = FindIdx(arr, removed);
        if (slotIdx == 0xFFFFFFFF)
            BSTArray_AppendPointer_08c60((char*)arr, &key);
    }
    Arr* listB = (Arr*)&self->pendingUnregisters;  // src: GUESS (medium) second array
    unsigned listIdx = FindIdx(listB, removed);  // src: GUESS (medium) index in second array
    if (listIdx != 0xFFFFFFFF) {
        unsigned listCount = listB->count;  // src: GUESS (medium) element count
        int shift = 1;  // src: GUESS (low) number of elements to move
        if (listCount - listIdx == 1)
            shift = listCount - listIdx - 1;
        BSTArrayBase_MoveItems(&self->unregisterCount, listB->data, listIdx, listCount - shift, shift, 8);
        --self->unregisterCount;
    }
}
