// name: ActiveQueue::BindEntry  // src: GUESS (confidence: low) (takes queue lock at +0x48, inserts entry into active list if absent, then erases it from list at +0x)
// sub_1409f5550: queue-member bind: under the queue lock (a1+0x48) insert a2 into the active list if absent (callee), then erase a2 from the second list (+0x30).
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409f5550_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409f5550_self {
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
static_assert(sizeof(Struct_1409f5550_self) == 0x58, "Struct_1409f5550_self layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned BSTArray_PushBack8_08bf0(void* arr, void* key);  // 140408bf0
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

// returns index of value in arr, or 0xFFFFFFFF when absent
static __forceinline unsigned FindIdx(Arr* arr /* src: GUESS (high) */, long long value /* src: GUESS (high) */) {
    // 0xFFFFFFFF is the not-found sentinel
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high)
    unsigned n = arr->size;  // src: GUESS (high)
    unsigned i = 0;  // src: GUESS (high)
    if (n) {
        while (idx == 0xFFFFFFFFu) {
            if (arr->data[i] == value) idx = i;
            if (++i >= n) break;
        }
    }
    return idx;
}
}

extern "C" void sub_1409f5550(Struct_1409f5550_self* self /* src: GUESS (high) */, long long entry /* src: GUESS (high) */) {
    if (!entry)
        return;
    // the insert callee takes the address of this key
    s64 entryKey = entry;  // src: GUESS (medium)
    // queue lock at +0x48
    LockRel lockGuard((unsigned*)&self->lock);  // src: GUESS (medium)
    if (self->isNotifying) {
        // active list at +0x18
        Arr* activeArr = (Arr*)&self->pendingRegisters;  // src: GUESS (medium)
        if (FindIdx(activeArr, entry) == 0xFFFFFFFFu)
            BSTArray_PushBack8_08bf0(activeArr, &entryKey);
    } else {
        // active list at +0x0
        Arr* activeArr = (Arr*)self;  // src: GUESS (medium)
        if (FindIdx(activeArr, entry) == 0xFFFFFFFFu)
            BSTArray_PushBack8_08bf0(activeArr, &entryKey);
    }
    {
        // erase entry from the second list at +0x30
        unsigned count = self->count;  // src: GUESS (medium)
        unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high)
        unsigned i = 0;  // src: GUESS (high)
        if (count) {
            while (idx == 0xFFFFFFFFu) {
                if (((long long*)self->pendingUnregisters)[i] == entry) idx = i;
                if (++i >= count) break;
            }
            if (idx != 0xFFFFFFFFu) {
                // number of elements to shift down over the erased slot
                int cnt = 1;  // src: GUESS (medium)
                if (count - idx == 1) cnt = count - idx - 1;
                BSTArrayBase_MoveItems(&self->count, self->pendingUnregisters, idx, count - cnt, cnt, 8);
                --self->count;
            }
        }
    }
}
