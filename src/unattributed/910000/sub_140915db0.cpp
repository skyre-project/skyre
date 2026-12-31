// name: BSTEventSource::RemoveSink  // src: GUESS (confidence: medium) (locks +0x48, defers removal via pending list when iterating flag set, drops from pending-add list)
// sub_140915db0: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140915db0 -- listener-set remove: under the recursive lock at +0x48, erase `entry` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140914f30); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140915db0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140915db0_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140915db0_self_2) == 0x50, "Struct_140915db0_self_2 layout");
}

namespace {
// Struct_140915db0_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_140915db0_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_140915db0_self) == 0x51, "Struct_140915db0_self layout");
}

// Opaque_14090fc00_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14090fc00_self;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_14f30(void*, void*);  // 140914f30
extern "C" void BSTArray_RemoveRange_15bc0(void*, unsigned, unsigned);  // 140915bc0
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) (recursive lock owner/count pair)
    LockGuard(void* lock /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(&p, lock); }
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
__forceinline unsigned Find(Arr* a /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) (0xFFFFFFFF = not found)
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
__forceinline void EraseOne(Arr* c /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    unsigned size = c->size;  // src: GUESS (medium)
    unsigned n = size - idx - 1;  // src: GUESS (medium)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_140915db0(Struct_140915db0_self* self /* src: GUESS (medium) (listener set object) */, Opaque_14090fc00_self* entry /* src: GUESS (medium) (listener pointer being removed) */) {
    if (!entry) return;
    LockGuard g((char*)((Struct_140915db0_self_2*)self)->lock);  // src: GUESS (high) (RAII guard over the lock at +0x48)
    if (self->notifying) {  // "iterating" flag: defer removal
        Arr* q = (Arr*)((Struct_140915db0_self_2*)self)->pendingRemove;  // src: GUESS (medium) (pending-remove list)
        if (Find(q, entry) == 0xFFFFFFFFu) BSTArray_push_back_14f30(q, &entry);
    } else {
        unsigned idx = Find((Arr*)self, entry);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) BSTArray_RemoveRange_15bc0(self, idx, 1);
    }
    Arr* c = (Arr*)((Struct_140915db0_self_2*)self)->pendingAdd;  // src: GUESS (medium) (pending-add list)
    unsigned idx = Find(c, entry);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) EraseOne(c, idx);
}
