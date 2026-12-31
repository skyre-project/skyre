// name: AddEntryAndClearRemoval  // src: GUESS (confidence: low) (takes spinlock at +0x48, appends a2 to active or pending array if absent, then erases a2 from remova)
// sub_1406635b0: adds an entry to the active or pending BSTArray and removes it from the removal array under spinlock.
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1406635b0_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406635b0_a1_3 {
    unsigned char _pad_0[0x50];
    unsigned char isNotifying;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406635b0_a1_3) == 0x51, "Struct_1406635b0_a1_3 layout");
}

namespace {
// Struct_1406635b0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406635b0_a1_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406635b0_a1_2) == 0x50, "Struct_1406635b0_a1_2 layout");
}

namespace {
// Struct_1406635b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406635b0_a1 {
    unsigned char _pad_0[0x50];
    unsigned char unk50;  // 50
};
static_assert(sizeof(Struct_1406635b0_a1) == 0x51, "Struct_1406635b0_a1 layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" long long BSTArray_push_back_621b0(void* array, void* value);  // 1406621b0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {

struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard() {
        volatile long* p = lock;
        if (p) {
            _mm_lfence();
            if (*p == (long)GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&p[1], 0, 1);
                } else {
                    _InterlockedDecrement(&p[1]);
                }
            }
        }
    }
};

struct PtrArray {
    __int64* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad2;
};

__forceinline unsigned int FindInArray(PtrArray* a, __int64* pv) {
    unsigned int idx = 0xFFFFFFFF;
    unsigned int n = a->size;
    unsigned int i = 0;
    if (n) {
        __int64 v = *pv;
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (a->data[i] != v)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);
    }
    return idx;
}

}  // namespace

extern "C" void sub_1406635b0(Struct_1406635b0_a1_2* listOwner /* src: GUESS (medium) */, s64 item /* src: GUESS (medium) */) {
    if (!item)
        return;

    SpinLockGuard guard((volatile unsigned long*)listOwner->lock);

    if ((((Struct_1406635b0_a1_3*)listOwner)->isNotifying)) {
        PtrArray* arr = (PtrArray*)listOwner->pendingAdd;
        if (FindInArray(arr, &item) == 0xFFFFFFFF)
            BSTArray_push_back_621b0(arr, &item);
    } else {
        PtrArray* arr = (PtrArray*)listOwner;
        if (FindInArray(arr, &item) == 0xFFFFFFFF)
            BSTArray_push_back_621b0(arr, &item);
    }

    PtrArray* rem = (PtrArray*)listOwner->pendingRemove;
    unsigned int idx = 0xFFFFFFFF;
    unsigned int n = rem->size;
    unsigned int i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (rem->data[i] != item)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);

        if (idx != 0xFFFFFFFF) {
            unsigned int tail = n - idx - 1;
            unsigned int moveCount = 1;
            if (tail < 1)
                moveCount = tail;
            BSTArrayBase_MoveItems(&rem->size, rem->data, idx, n - moveCount, moveCount, 8);
            --rem->size;
        }
    }
}
