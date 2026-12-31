// name: TaskQueue::BindEntry  // src: GUESS (confidence: low) (locks self+0x48, inserts entry into active list if absent, then erases it from the second list)
// sub_1409f2470: queue-member bind: under the queue lock (a1+0x48) insert a2 into the active list if absent (callee), then erase a2 from the second list (+0x30).
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409f2470_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409f2470_self {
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
static_assert(sizeof(Struct_1409f2470_self) == 0x58, "Struct_1409f2470_self layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" unsigned int BSTArray_push_back_84d80(void* arr, void* key);  // 140384d80: BSTArray::Push
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements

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

extern "C" void sub_1409f2470(Struct_1409f2470_self* self /* src: GUESS (medium) */, long long entry /* src: GUESS (medium) */) {
    if (!entry)
        return;
    s64 entryKey = entry;  // src: GUESS (medium) stack copy passed by address as key
    LockRel g((unsigned*)&self->lock);
    if (self->isNotifying) {
        Arr* arr = (Arr*)&self->pendingRegisters;  // src: GUESS (low) first list when flag set
        if (FindIdx(arr, entry) == 0xFFFFFFFFu)
            BSTArray_push_back_84d80(arr, &entryKey);  // append entry if not already present
    } else {
        Arr* arr = (Arr*)self;  // src: GUESS (low) first list when flag clear
        if (FindIdx(arr, entry) == 0xFFFFFFFFu)
            BSTArray_push_back_84d80(arr, &entryKey);  // append entry if not already present
    }
    {
        unsigned count = self->count;  // src: GUESS (medium) element count of second list
        unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) index of entry in second list
        unsigned i = 0;  // src: GUESS (high) loop counter
        if (count) {
            while (idx == 0xFFFFFFFFu) {
                if (((long long*)self->pendingUnregisters)[i] == entry) idx = i;
                if (++i >= count) break;
            }
            if (idx != 0xFFFFFFFFu) {
                int cnt = 1;  // src: GUESS (medium) number of elements to erase
                if (count - idx == 1) cnt = count - idx - 1;
                BSTArrayBase_MoveItems(&self->count, self->pendingUnregisters, idx, count - cnt, cnt, 8);  // erase entry from second list
                --self->count;
            }
        }
    }
}
