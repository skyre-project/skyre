// name: BSTaskQueue::BindEntry  // src: GUESS (confidence: low) (locks self+0x48, inserts entry into active array if absent, then erases it from the array at self+0x)
// sub_1409f49d0: queue-member bind: under the queue lock (a1+0x48) insert a2 into the active list if absent (callee), then erase a2 from the second list (+0x30).
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409f49d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409f49d0_self {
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
static_assert(sizeof(Struct_1409f49d0_self) == 0x58, "Struct_1409f49d0_self layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock /* src: GUESS (medium) */, unsigned int spins /* src: GUESS (medium) */);  // 1401b4d80
extern "C" long long BSTArray_push_back_d3d10(void* arr /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */);  // 1402d3d10
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980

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
    unsigned cap;  // src: GUESS (medium)
    unsigned pad0C;  // BSTArray: the count sits at +0x10 (retail reads [arr+0x10])
    unsigned size;  // src: GUESS (medium)
};
static_assert(sizeof(Arr) == 0x18, "Arr = BSTArray {data, cap, pad, size}");

// returns index of value in arr, or 0xFFFFFFFF if absent
static __forceinline unsigned FindIdx(Arr* arr /* src: GUESS (medium) */, long long value /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = arr->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (n) {
        while (idx == 0xFFFFFFFFu) {
            if (arr->data[i] == value) idx = i;
            if (++i >= n) break;
        }
    }
    return idx;
}
}

extern "C" void sub_1409f49d0(Struct_1409f49d0_self* self /* src: GUESS (high) */, long long entry /* src: GUESS (medium) */) {
    if (!entry)
        return;
    s64 key = entry;  // src: GUESS (medium) copied so its address can be passed to the insert callee
    LockRel guard((unsigned*)&self->lock);  // src: GUESS (low)
    if (self->isNotifying) {
        Arr* activeArr = (Arr*)&self->pendingRegisters;  // src: GUESS (medium)
        if (FindIdx(activeArr, entry) == 0xFFFFFFFFu)
            BSTArray_push_back_d3d10(activeArr, &key);
    } else {
        Arr* activeArr = (Arr*)self;  // src: GUESS (medium)
        if (FindIdx(activeArr, entry) == 0xFFFFFFFFu)
            BSTArray_push_back_d3d10(activeArr, &key);
    }
    {
        unsigned count = self->count;  // src: GUESS (medium)
        unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium)
        if (count) {
            while (idx == 0xFFFFFFFFu) {
                if (((long long*)self->pendingUnregisters)[i] == entry) idx = i;
                if (++i >= count) break;
            }
            if (idx != 0xFFFFFFFFu) {
                int cnt = 1;  // src: GUESS (medium)
                if (count - idx == 1) cnt = count - idx - 1;
                BSTArrayBase_MoveItems(&self->count, self->pendingUnregisters, idx, count - cnt, cnt, 8);
                --self->count;
            }
        }
    }
}
