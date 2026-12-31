// name: BindQueueItem  // src: GUESS (confidence: low) (takes queue lock at +0x48, inserts item into active list if absent, erases it from +0x30 list)
// sub_1409f4b40: queue-member bind: under the queue lock (a1+0x48) insert a2 into the active list if absent (callee), then erase a2 from the second list (+0x30).
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409f4b40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409f4b40_self {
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
static_assert(sizeof(Struct_1409f4b40_self) == 0x58, "Struct_1409f4b40_self layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned BSTArray_push_back_cbef0(void* arr, void* key);  // 1403cbef0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockRel {
    unsigned* lock;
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
    long long* data;
    unsigned cap;
    unsigned pad0C;  // BSTArray: the count sits at +0x10 (retail reads [arr+0x10])
    unsigned size;
};
static_assert(sizeof(Arr) == 0x18, "Arr = BSTArray {data, cap, pad, size}");

static __forceinline unsigned FindIdx(Arr* a /* src: GUESS (medium) */, long long v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = a->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (n) {
        while (idx == 0xFFFFFFFFu) {
            if (a->data[i] == v) idx = i;
            if (++i >= n) break;
        }
    }
    return idx;
}
}

extern "C" void sub_1409f4b40(Struct_1409f4b40_self* self /* src: GUESS (medium) */, long long item /* src: GUESS (medium) */) {
    if (!item)
        return;
    s64 itemCopy = item;  // src: GUESS (medium) - address taken for sub_1403cbef0
    LockRel g((unsigned*)&self->lock);  // src: GUESS (medium) - RAII guard for queue lock
    if (self->isNotifying) {
        Arr* arr = (Arr*)&self->pendingRegisters;  // src: GUESS (medium) - alternate list at +0x18
        if (FindIdx(arr, item) == 0xFFFFFFFFu)
            BSTArray_push_back_cbef0(arr, &itemCopy);
    } else {
        Arr* arr = (Arr*)self;  // src: GUESS (medium) - primary list at +0x00
        if (FindIdx(arr, item) == 0xFFFFFFFFu)
            BSTArray_push_back_cbef0(arr, &itemCopy);
    }
    {
        // erase item from second list at +0x30 (count at +0x40)
        unsigned count = self->count;  // src: GUESS (medium)
        unsigned found = 0xFFFFFFFFu;  // src: GUESS (high)
        unsigned i = 0;  // src: GUESS (medium)
        if (count) {
            while (found == 0xFFFFFFFFu) {
                if (((long long*)self->pendingUnregisters)[i] == item) found = i;
                if (++i >= count) break;
            }
            if (found != 0xFFFFFFFFu) {
                int cnt = 1;  // src: GUESS (low)
                if (count - found == 1) cnt = count - found - 1;
                BSTArrayBase_MoveItems(&self->count, self->pendingUnregisters, found, count - cnt, cnt, 8);
                --self->count;
            }
        }
    }
}
