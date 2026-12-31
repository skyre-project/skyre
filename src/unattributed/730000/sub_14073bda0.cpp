// name: BSTEventSource::RemoveEventSink  // src: GUESS (confidence: medium) (removes listener from active list or defers via pending-remove list while iterating, under a recursi)
// sub_14073bda0: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14073bda0 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_14073b220); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14073bda0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14073bda0_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14073bda0_self_2) == 0x50, "Struct_14073bda0_self_2 layout");
}

namespace {
// Struct_14073bda0_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_14073bda0_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_14073bda0_self) == 0x51, "Struct_14073bda0_self layout");
}

// Opaque_14073afb0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073afb0_self;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_3b220(void*, void*);  // 14073b220
extern "C" void BSTArrayBase_EraseRange_3bce0(void*, unsigned, unsigned);  // 14073bce0
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;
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
struct Arr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
__forceinline unsigned Find(Arr* a, void* v) {
    unsigned idx = 0xFFFFFFFFu;
    unsigned n = a->size;
    unsigned i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (a->data[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
__forceinline void EraseOne(Arr* c, unsigned idx) {
    unsigned size = c->size;
    unsigned n = size - idx - 1;
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_14073bda0(Struct_14073bda0_self* self, Opaque_14073afb0_self* listener /* src: GUESS (medium) */) {
    if (!listener) return;
    LockGuard g((char*)((Struct_14073bda0_self_2*)self)->lock);
    if (self->notifying) {
        Arr* pendingRemove = (Arr*)((Struct_14073bda0_self_2*)self)->pendingRemove;  // src: GUESS (high) pending-remove list
        if (Find(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_push_back_3b220(pendingRemove, &listener);
    } else {
        unsigned idx = Find((Arr*)self, listener);
        if (idx != 0xFFFFFFFFu) BSTArrayBase_EraseRange_3bce0(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)((Struct_14073bda0_self_2*)self)->pendingAdd;  // src: GUESS (high) pending-add list
    unsigned idx = Find(pendingAdd, listener);
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
