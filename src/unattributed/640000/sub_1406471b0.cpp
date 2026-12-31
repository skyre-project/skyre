// name: UpdateItemListMembership  // src: GUESS (confidence: low) (under spin lock at +0x48, adds item to the array chosen by +0x50 if absent, then swap-removes it fro)
// sub_1406471b0: under the object's spin lock (+0x48) remove-from/ensure-in bookkeeping for item a2:
// if absent from the pointer array selected by byte +0x50 (+0x18 or +0x00) add it via sub_140646dd0,
// then swap-remove it from the pointer array at +0x30 (size at +0x40).
#include "types/_nested.h"
#include "types/Struct_140645c20.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1406471b0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406471b0_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406471b0_self_2) == 0x20, "Struct_1406471b0_self_2 layout");
}

namespace {
// Struct_1406471b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406471b0_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x18];          // 18
    void* unk30;                        // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
    unsigned long unk48;  // 48
    unsigned char _pad_4C[0x4];
    char unk50;  // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_1406471b0_self) == 0x58, "Struct_1406471b0_self layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned BSTArray_push_back_46dd0(char* arr, unsigned long long* item);  // 140646dd0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

namespace {
struct LockGuard {
    void* lock;  // src: GUESS (medium) lock word pointer captured by sub_140199fa0
    LockGuard(volatile unsigned long* l /* src: GUESS (high) */) { BSAutoLock_BSSpinLock_ctor(&lock, (void*)l); }
    ~LockGuard() {
        volatile unsigned long* l = (volatile unsigned long*)lock;  // src: GUESS (medium)
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&l[1]);
                }
            }
        }
    }
};

// Linear search of the pointer array at arr (count at +0x10, data at arr[0]); returns index or 0xFFFFFFFF.
__forceinline unsigned findPtr(char* arr /* src: GUESS (high) */, unsigned long long v /* src: GUESS (high) */) {
    unsigned n = (unsigned)((clib::BSTArray<void>*)arr)->size;  // src: GUESS (medium)
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    for (unsigned i = 0; i < n && idx == 0xFFFFFFFFu; ++i)
        if (((unsigned long long*)*(char**)arr)[i] == v)
            idx = i;
    return idx;
}
}

extern "C" void sub_1406471b0(Struct_140645c20* self /* src: GUESS (high) */, u64 item /* src: GUESS (high) */) {
    if (!item)
        return;
    LockGuard g((volatile unsigned long*)&self->unk48);  // src: GUESS (medium)
    char* arr = (self->unk50) ? (char*)&(*(unsigned char(*)[24])((Struct_1406471b0_self_2*)self)->pendingRegisters) : (char*)self;  // src: GUESS (medium) selected pointer array
    if (findPtr(arr, item) == 0xFFFFFFFFu)
        BSTArray_push_back_46dd0(arr, &item);

    unsigned n = self->entryCount;  // src: GUESS (high) element count
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) index of item in +0x30 array
    for (unsigned i = 0; i < n && idx == 0xFFFFFFFFu; ++i)  // src: GUESS (high)
        if (((unsigned long long*)self->unk30)[i] == item)
            idx = i;
    if (idx != 0xFFFFFFFFu) {
        unsigned moveCount = n - idx - 1;  // src: GUESS (medium) elements after idx
        if (moveCount > 1)
            moveCount = 1;
        BSTArrayBase_MoveItems(&self->entryCount, self->unk30, idx, n - moveCount, moveCount, 8);
        --*(int*)&self->entryCount;
    }
}
