// name: TaskQueue::BindMember  // src: GUESS (confidence: low) (locks self+0x48, inserts key into active array if absent, then erases it from the array at +0x30)
// sub_1409f53e0: queue-member bind: under the queue lock (a1+0x48) insert a2 into the active list if absent (callee), then erase a2 from the second list (+0x30).
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409f53e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409f53e0_self {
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
static_assert(sizeof(Struct_1409f53e0_self) == 0x58, "Struct_1409f53e0_self layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_f4690(void* arr, void* key);  // 1403f4690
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
    long long* data;  // src: GUESS (low)
    unsigned cap;  // src: GUESS (low)
    unsigned pad0C;  // BSTArray: the count sits at +0x10 (retail reads [arr+0x10])
    unsigned size;  // src: GUESS (low)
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

extern "C" void sub_1409f53e0(Struct_1409f53e0_self* self /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */) {
    if (!key)
        return;
    s64 keyCopy = key;  // src: GUESS (medium) — address passed to callee
    LockRel g((unsigned*)&self->lock);  // src: GUESS (medium) — queue lock guard
    if (self->isNotifying) {
        Arr* a = (Arr*)&self->pendingRegisters;  // src: GUESS (medium)
        if (FindIdx(a, key) == 0xFFFFFFFFu)
            BSTArray_push_back_f4690(a, &keyCopy);
    } else {
        Arr* a = (Arr*)self;  // src: GUESS (medium)
        if (FindIdx(a, key) == 0xFFFFFFFFu)
            BSTArray_push_back_f4690(a, &keyCopy);
    }
    {
        unsigned count = self->count;  // src: GUESS (medium)
        unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium)
        if (count) {
            while (foundIdx == 0xFFFFFFFFu) {
                if (((long long*)self->pendingUnregisters)[i] == key) foundIdx = i;
                if (++i >= count) break;
            }
            if (foundIdx != 0xFFFFFFFFu) {
                int cnt = 1;  // src: GUESS (low)
                if (count - foundIdx == 1) cnt = count - foundIdx - 1;
                BSTArrayBase_MoveItems(&self->count, self->pendingUnregisters, foundIdx, count - cnt, cnt, 8);
                --self->count;
            }
        }
    }
}
