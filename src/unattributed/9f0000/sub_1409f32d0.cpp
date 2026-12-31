// name: BSTQueue::MoveItemToActive  // src: GUESS (confidence: low) (locks self+0x48, inserts item into one array if absent, erases it from the array at +0x30)
// sub_1409f32d0: queue-member bind: under the queue lock (a1+0x48) insert a2 into the active list if absent (callee), then erase a2 from the second list (+0x30).
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409f32d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409f32d0_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: GUESS (medium)
    void* pendingUnregisters;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int unregisterCount;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    unsigned lock;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    char isNotifying;  // 50  src: GUESS (medium)
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_1409f32d0_self) == 0x58, "Struct_1409f32d0_self layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int BSTArray_push_back_69d30(void* arr, void* key);  // 140769d30
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockRel {
    unsigned* lock;
    LockRel(unsigned* l) : lock(l) { BSRecursiveLock_Lock(l, 0); }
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
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) -- index of v, or -1 if absent
    unsigned n = a->size;  // src: GUESS (medium) -- element count
    unsigned i = 0;  // src: GUESS (medium) -- scan position
    if (n) {
        while (idx == 0xFFFFFFFFu) {
            if (a->data[i] == v) idx = i;
            if (++i >= n) break;
        }
    }
    return idx;
}
}

// queue object (a1) and item key (a2) were not given types by the header set
extern "C" void sub_1409f32d0(Struct_1409f32d0_self* self /* src: GUESS (medium) */, long long item /* src: GUESS (medium) */) {
    if (!item)
        return;
    s64 itemKey = item;  // src: GUESS (medium) -- copy taken by address for sub_140769d30
    LockRel queueLock((unsigned*)&self->lock);  // src: GUESS (medium) -- guards both lists
    if (self->isNotifying) {
        Arr* arr = (Arr*)&self->pendingRegisters;  // src: GUESS (low)
        if (FindIdx(arr, item) == 0xFFFFFFFFu)
            BSTArray_push_back_69d30(arr, &itemKey);
    } else {
        Arr* arr = (Arr*)self;  // src: GUESS (low)
        if (FindIdx(arr, item) == 0xFFFFFFFFu)
            BSTArray_push_back_69d30(arr, &itemKey);
    }
    {
        unsigned n = self->unregisterCount;  // src: GUESS (medium) -- element count of the second list
        unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) -- index of item in the second list, or -1
        unsigned i = 0;  // src: GUESS (medium) -- scan position
        if (n) {
            while (idx == 0xFFFFFFFFu) {
                if (((long long*)self->pendingUnregisters)[i] == item) idx = i;
                if (++i >= n) break;
            }
            if (idx != 0xFFFFFFFFu) {
                int cnt = 1;  // src: GUESS (low) -- number of elements to move down
                if (n - idx == 1) cnt = n - idx - 1;
                BSTArrayBase_MoveItems(&self->unregisterCount, self->pendingUnregisters, idx, n - cnt, cnt, 8);
                --self->unregisterCount;
            }
        }
    }
}
