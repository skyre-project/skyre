// name: UpdateTargetRegistration  // src: GUESS (confidence: low) (locks +0x48, appends target to one of two arrays by flag, removes it from third array at +0x30)
// sub_140770a60: under the object's lock (+0x48), register pointer a2 in one of two pointer arrays and drop it from a third.
//   - if byte [a1+0x50] is set the target array is the one at a1+0x18 (data, size at +0x10 of the array), else the one at a1+0;
//     the pointer is appended (sub_140769be0) only when not already present (linear search).
//   - then it is removed from the array at a1+0x30 (size at a1+0x40) if present: sub_140ce0980 shifts the tail down,
//     followed by --size.
#include "types/Struct_140770a60.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140770a60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140770a60_self {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0xC];
    char unk50;  // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_140770a60_self) == 0x58, "Struct_140770a60_self layout");
}

typedef unsigned long long u64;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArray_T_push_back_69be0(void* arr, void* v);  // 140769be0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    void* p;
    LockGuard() : p(0) {}
    ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (*(volatile unsigned long*)p == GetCurrentThreadId()) {
                if (*((volatile unsigned long*)p + 1) == 1) {
                    *(volatile unsigned long*)p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)((char*)p + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)((char*)p + 4));
                }
            }
        }
    }
};

struct PtrArray {
    u64* data;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (low)
    unsigned pad;  // src: GUESS (low)
    unsigned size;  // src: GUESS (medium)
};
}

extern "C" void sub_140770a60(Struct_140770a60* self /* src: GUESS (medium) */, u64 target /* src: GUESS (medium) */) {
    if (!target)
        return;
    const u64 key = target;  // src: GUESS (medium)
    LockGuard g;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&g.p, &self->unk48[0]);
    if (self->unk50) {
        // flag set: operate on the array embedded at +0x18
        PtrArray* arr = (PtrArray*)&self->unk18;  // src: GUESS (medium)
        unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned n = arr->size;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (low)
        if (n) {
            while (found == 0xFFFFFFFFu) {
                if (arr->data[i] == key)
                    found = i;
                if (++i >= n)
                    break;
            }
        }
        if (found == 0xFFFFFFFFu)
            BSTArray_T_push_back_69be0(arr, &target);
    } else {
        // flag clear: operate on the array at +0x0
        PtrArray* arr = (PtrArray*)self;  // src: GUESS (medium)
        unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned n = arr->size;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (low)
        if (n) {
            while (found == 0xFFFFFFFFu) {
                if (arr->data[i] == key)
                    found = i;
                if (++i >= n)
                    break;
            }
        }
        if (found == 0xFFFFFFFFu)
            BSTArray_T_push_back_69be0(arr, &target);
    }
    // remove the pointer from the array at +0x30 (size at +0x40)
    unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = self->entryCount;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (low)
    if (n) {
        while (found == 0xFFFFFFFFu) {
            if (((u64*)self->unk30)[(u64)i] == key)
                found = i;
            if (++i >= n)
                break;
        }
        if (found == 0xFFFFFFFFu)
            return;
        unsigned tail = n - found - 1;  // src: GUESS (medium)
        unsigned cnt = 1;  // src: GUESS (medium)
        if (tail < cnt)
            cnt = tail;
        BSTArrayBase_MoveItems(&self->entryCount, self->unk30, found, n - cnt, cnt, 8);
        --*(int*)&self->entryCount;
    }
}
