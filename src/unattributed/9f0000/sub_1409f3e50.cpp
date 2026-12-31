// name: BSTaskQueue::BindItem  // src: GUESS (confidence: low) (locks a1+0x48, inserts into array at +0x18/+0x0 if absent, then erases from the +0x30 list)
// sub_1409f3e50: queue-member bind: under the queue lock (a1+0x48) insert a2 into the active list if absent (callee), then erase a2 from the second list (+0x30).
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409f3e50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409f3e50_self {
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
static_assert(sizeof(Struct_1409f3e50_self) == 0x58, "Struct_1409f3e50_self layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_f9af0(void* arr, void* key);  // 1402f9af0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockRel {
    unsigned* lock;  // src: GUESS (medium)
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
    long long* data;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (low)
    unsigned pad0C;  // BSTArray: the count sits at +0x10 (retail reads [arr+0x10])
    unsigned size;  // src: GUESS (medium)
};
static_assert(sizeof(Arr) == 0x18, "Arr = BSTArray {data, cap, pad, size}");

// Returns the index of val in arr, or 0xFFFFFFFF when absent.
static __forceinline unsigned FindIdx(Arr* arr /* src: GUESS (medium) */, long long val /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = arr->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    if (n) {
        while (idx == 0xFFFFFFFFu) {
            if (arr->data[i] == val) idx = i;
            if (++i >= n) break;
        }
    }
    return idx;
}
}

extern "C" void sub_1409f3e50(Struct_1409f3e50_self* self /* src: GUESS (medium) */, long long item /* src: GUESS (medium) */) {
    if (!item)
        return;
    s64 itemVal = item;  // src: GUESS (medium)
    LockRel lockGuard((unsigned*)&self->lock);  // src: GUESS (medium)
    if (self->isNotifying) {
        Arr* arr = (Arr*)&self->pendingRegisters;  // src: GUESS (medium)
        if (FindIdx(arr, item) == 0xFFFFFFFFu)
            BSTArray_push_back_f9af0(arr, &itemVal);
    } else {
        Arr* arr = (Arr*)self;  // src: GUESS (medium)
        if (FindIdx(arr, item) == 0xFFFFFFFFu)
            BSTArray_push_back_f9af0(arr, &itemVal);
    }
    // erase item from the second list at +0x30
    {
        unsigned count = self->count;  // src: GUESS (medium)
        unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (high)
        if (count) {
            while (idx == 0xFFFFFFFFu) {
                if (((long long*)self->pendingUnregisters)[i] == item) idx = i;
                if (++i >= count) break;
            }
            if (idx != 0xFFFFFFFFu) {
                int cnt = 1;  // src: GUESS (low)
                if (count - idx == 1) cnt = count - idx - 1;
                BSTArrayBase_MoveItems(&self->count, self->pendingUnregisters, idx, count - cnt, cnt, 8);
                --self->count;
            }
        }
    }
}
