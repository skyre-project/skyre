// name: TaskQueue::MoveEntryToActive  // src: GUESS (confidence: low) (takes queue lock at +0x48, inserts item into active list if absent, erases it from the array at +0x3)
// sub_1409f25e0: queue-member bind: under the queue lock (a1+0x48) insert a2 into the active list if absent (callee), then erase a2 from the second list (+0x30).
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409f25e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409f25e0_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: GUESS (medium)
    void* pendingUnregisters;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int entryCount;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    unsigned lock;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    char isNotifying;  // 50  src: GUESS (medium)
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_1409f25e0_self) == 0x58, "Struct_1409f25e0_self layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int BSTArray_push_back_08a80(void* arr, void* key);  // 140908a80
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

extern "C" void sub_1409f25e0(Struct_1409f25e0_self* self /* src: GUESS (medium) */, long long item /* src: GUESS (medium) */) {
    if (!item)
        return;
    s64 itemCopy = item;  // src: GUESS (high) stable address passed to the insert callee
    LockRel g((unsigned*)&self->lock);  // src: GUESS (medium) RAII queue lock guard
    if (self->isNotifying) {
        Arr* list = (Arr*)&self->pendingRegisters;  // src: GUESS (medium)
        if (FindIdx(list, item) == 0xFFFFFFFFu)
            BSTArray_push_back_08a80(list, &itemCopy);
    } else {
        Arr* list = (Arr*)self;  // src: GUESS (medium)
        if (FindIdx(list, item) == 0xFFFFFFFFu)
            BSTArray_push_back_08a80(list, &itemCopy);
    }
    {
        unsigned entryCount = self->entryCount;  // src: GUESS (medium)
        unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium)
        if (entryCount) {
            while (foundIdx == 0xFFFFFFFFu) {
                if (((long long*)self->pendingUnregisters)[i] == item) foundIdx = i;
                if (++i >= entryCount) break;
            }
            if (foundIdx != 0xFFFFFFFFu) {
                int cnt = 1;  // src: GUESS (low) number of entries to erase
                if (entryCount - foundIdx == 1) cnt = entryCount - foundIdx - 1;
                BSTArrayBase_MoveItems(&self->entryCount, self->pendingUnregisters, foundIdx, entryCount - cnt, cnt, 8);
                --self->entryCount;
            }
        }
    }
}
