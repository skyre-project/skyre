// name: BSTEventSource_RemoveListener  // src: GUESS (confidence: low) (locks at +0x48, erases from active list or queues pending-remove, drops from pending-add list)
// sub_1406c3730: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1406c3730 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1406bcb20); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1406c3730_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c3730_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdds[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemoves[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406c3730_self_2) == 0x50, "Struct_1406c3730_self_2 layout");
}

namespace {
// Struct_1406c3730_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c3730_self {
    unsigned char _pad_0[0x50];
    char isNotifying;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406c3730_self) == 0x51, "Struct_1406c3730_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_bcb20(void*, void*);  // 1406bcb20
extern "C" void BSTArray_RemoveRange_c2820(void*, int, unsigned int);  // 1406c2820
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {  // src: GUESS (medium) (recursive lock guard, BSAutoLock<BSSpinLock> shape)
    unsigned* p;  // src: GUESS (medium) (lock owner/count words)
    LockGuard(void* lock) { BSAutoLock_BSSpinLock_ctor(&p, lock); }
    ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&p[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&p[1]);
                }
            }
        }
    }
};
struct Arr {  // src: GUESS (medium) (array header: data, capacity, pad, size)
    void** data;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (medium)
    unsigned pad;  // src: GUESS (low)
    unsigned size;  // src: GUESS (medium)
};
// returns index of v in a, or 0xFFFFFFFF when absent
__forceinline unsigned Find(Arr* a /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = a->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (a->data[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
// erase element idx from c, shifting the tail down
__forceinline void EraseOne(Arr* c /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    unsigned size = c->size;  // src: GUESS (medium)
    unsigned n = size - idx - 1;  // src: GUESS (low)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_1406c3730(Struct_1406c3730_self* self, void* p /* src: GUESS (medium) (listener pointer to remove) */) {
    if (!p) return;
    LockGuard g((char*)((Struct_1406c3730_self_2*)self)->lock);  // src: GUESS (medium)
    if (self->isNotifying) {
        Arr* q = (Arr*)((Struct_1406c3730_self_2*)self)->pendingRemoves;  // src: GUESS (medium) (pending-remove list)
        if (Find(q, p) == 0xFFFFFFFFu) BSTArray_push_back_bcb20(q, &p);
    } else {
        unsigned idx = Find((Arr*)self, p);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) BSTArray_RemoveRange_c2820(self, idx, 1);
    }
    Arr* c = (Arr*)((Struct_1406c3730_self_2*)self)->pendingAdds;  // src: GUESS (medium) (pending-add list)
    unsigned idx = Find(c, p);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) EraseOne(c, idx);
}
