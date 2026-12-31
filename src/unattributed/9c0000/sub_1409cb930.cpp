// name: UpdateKeyLists  // src: GUESS (confidence: low) (locks self, adds key to one array if absent, then removes it from the self+0x30 list)
// sub_1409cb930: add a key to one self-owned array if absent, then remove it from the self+0x30 pointer list, all under the object's recursive lock.
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409cb930_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409cb930_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: GUESS (medium)
    void* pendingUnregisters;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int listSize;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    unsigned long lock;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    char isNotifying;  // 50  src: GUESS (medium)
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_1409cb930_self) == 0x58, "Struct_1409cb930_self layout");
}

extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_push_back_dee60(void* self, void* key);  // 1403dee60

namespace {
struct LockRec {
    volatile long tid;
    volatile long cnt;
};

// Releases the recursive lock taken by sub_140199fa0 when the scope ends.
struct LockGuard {
    void* p;
    ~LockGuard() {
        LockRec* l = (LockRec*)p;
        if (l) {
            _mm_lfence();
            if ((unsigned long)l->tid == GetCurrentThreadId()) {
                if (l->cnt == 1) {
                    l->tid = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->cnt, 0, 1);
                } else {
                    _InterlockedDecrement(&l->cnt);
                }
            }
        }
    }
};

struct Arr {
    long long* data;
    unsigned cap;
    unsigned pad0C;  // BSTArray: the count sits at +0x10 (retail reads [arr+0x10])
    unsigned size;
};
static_assert(sizeof(Arr) == 0x18, "Arr = BSTArray {data, cap, pad, size}");

static __forceinline unsigned FindIdx(Arr* a, long long v) {
    unsigned idx = 0xFFFFFFFFu;
    unsigned n = a->size;
    unsigned i = 0;
    if (n) {
        while (idx == 0xFFFFFFFFu) {
            if (a->data[i] == v) idx = i;
            if (++i >= n) break;
        }
    }
    return idx;
}
}

extern "C" void sub_1409cb930(Struct_1409cb930_self* self /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */) {
    if (!key)
        return;
    s64 keyVal = key;  // by-value copy whose address is passed to the append helper
    LockGuard g;
    BSAutoLock_BSSpinLock_ctor(&g.p, &self->lock);
    if (self->isNotifying) {
        Arr* arr = (Arr*)&self->pendingRegisters;  // src: GUESS (medium)
        if (FindIdx(arr, key) == 0xFFFFFFFFu)
            BSTArray_push_back_dee60(arr, &keyVal);
    } else {
        Arr* arr = (Arr*)self;  // src: GUESS (medium)
        if (FindIdx(arr, key) == 0xFFFFFFFFu)
            BSTArray_push_back_dee60(arr, &keyVal);
    }
    {
        unsigned listSize = self->listSize;  // src: GUESS (medium)
        unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned scanIdx = 0;  // src: GUESS (high)
        if (listSize) {
            while (foundIdx == 0xFFFFFFFFu) {
                if (((long long*)self->pendingUnregisters)[scanIdx] == key) foundIdx = scanIdx;
                if (++scanIdx >= listSize) break;
            }
            if (foundIdx != 0xFFFFFFFFu) {
                int moveCount = 1;  // src: GUESS (medium)
                if (listSize - foundIdx == 1) moveCount = listSize - foundIdx - 1;
                BSTArrayBase_MoveItems(&self->listSize, (char*)self->pendingUnregisters, foundIdx, listSize - moveCount, moveCount, 8);
                --self->listSize;
            }
        }
    }
}
