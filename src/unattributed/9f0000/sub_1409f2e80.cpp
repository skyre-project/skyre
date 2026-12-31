// name: ItemQueue::MoveToActiveList  // src: GUESS (confidence: low) (takes queue lock, inserts item into active array if absent, then erases it from the +0x30 list)
// sub_1409f2e80: queue-member bind: under the queue lock (a1+0x48) insert a2 into the active list if absent (callee), then erase a2 from the second list (+0x30).
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409f2e80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409f2e80_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: GUESS (medium)
    void* pendingUnregisters;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int count;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    unsigned lock;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    char isNotifying;  // 50  src: GUESS (medium)
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_1409f2e80_self) == 0x58, "Struct_1409f2e80_self layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned BSTArray_push_back_d6940(void* arr, void* key);  // 1401d6940
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockRel {
    unsigned* lock;  // src: GUESS (medium)
    LockRel(unsigned* l /* src: GUESS (medium) */) : lock(l) { BSRecursiveLock_Lock(l, 0); }
    ~LockRel() {
        if (lock) {
            _mm_lfence();
            if (*lock == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lock + 1));
                }
            }
        }
    }
};

struct Arr {
    long long* data;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (low)
    unsigned pad0C;  // BSTArray: the count sits at +0x10 (retail reads [arr+0x10])
    unsigned size;  // src: GUESS (medium)
};
static_assert(sizeof(Arr) == 0x18, "Arr = BSTArray {data, cap, pad, size}");

static __forceinline unsigned FindIdx(Arr* a /* src: GUESS (medium) */, long long v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = a->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (low)
    if (n) {
        while (idx == 0xFFFFFFFFu) {
            if (a->data[i] == v) idx = i;
            if (++i >= n) break;
        }
    }
    return idx;
}
}

extern "C" void sub_1409f2e80(Struct_1409f2e80_self* self /* src: GUESS (high) */, long long item /* src: GUESS (medium) */) {
    if (!item)
        return;
    s64 itemCopy /* src: GUESS (medium) */ = item;
    LockRel g /* src: GUESS (medium) */ ((unsigned*)&self->lock);
    if (self->isNotifying) {
        Arr* arr /* src: GUESS (medium) */ = (Arr*)&self->pendingRegisters;
        if (FindIdx(arr, item) == 0xFFFFFFFFu)
            BSTArray_push_back_d6940(arr, &itemCopy);
    } else {
        Arr* arr /* src: GUESS (medium) */ = (Arr*)self;
        if (FindIdx(arr, item) == 0xFFFFFFFFu)
            BSTArray_push_back_d6940(arr, &itemCopy);
    }
    {
        // second list at +0x30, count at +0x40; erase item by shifting the tail down
        unsigned count /* src: GUESS (medium) */ = self->count;
        unsigned index /* src: GUESS (medium) */ = 0xFFFFFFFFu;
        unsigned i /* src: GUESS (low) */ = 0;
        if (count) {
            while (index == 0xFFFFFFFFu) {
                if (((long long*)self->pendingUnregisters)[i] == item) index = i;
                if (++i >= count) break;
            }
            if (index != 0xFFFFFFFFu) {
                int moveCount /* src: GUESS (low) */ = 1;
                if (count - index == 1) moveCount = count - index - 1;
                BSTArrayBase_MoveItems(&self->count, self->pendingUnregisters, index, count - moveCount, moveCount, 8);
                --self->count;
            }
        }
    }
}
