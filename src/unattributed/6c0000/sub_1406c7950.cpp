// name: BSTEventSource::RemoveListener  // src: GUESS (confidence: medium) (locks at +0x48, erases from active list or defers to pending-remove when iterating, then clears pend)
// sub_1406c7950: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1406c7950 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1406c7390); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1406c7950_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c7950_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406c7950_self_2) == 0x50, "Struct_1406c7950_self_2 layout");
}

namespace {
// Struct_1406c7950_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_1406c7950_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_1406c7950_self) == 0x51, "Struct_1406c7950_self layout");
}

// Opaque_1406c44c0_event: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c44c0_event;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" long long BSTArray_Add_c7390(void*, void*);  // 1406c7390
extern "C" void BSTArray_RemoveFast_c78f0(void*, unsigned, unsigned);  // 1406c78f0
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) (lock-state pointer filled by sub_140199fa0)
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
};  // src: GUESS (medium) (array layout: data/cap/pad/size)
__forceinline unsigned Find(Arr* a, void* v) {  // src: GUESS (medium) (linear search for v, returns index or -1)
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) (-1 sentinel, returned when not found)
    unsigned n = a->size;  // src: GUESS (high) (element count)
    unsigned i = 0;  // src: GUESS (high) (loop index)
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (a->data[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
__forceinline void EraseOne(Arr* c, unsigned idx) {  // src: GUESS (medium) (removes element idx by shifting the tail)
    unsigned size = c->size;  // src: GUESS (high) (element count before erase)
    unsigned n = size - idx - 1;  // src: GUESS (medium) (number of tail elements after idx)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_1406c7950(Struct_1406c7950_self* self, Opaque_1406c44c0_event* p) {  // src: GUESS (medium) (self is the listener set; p is the listener to remove)
    if (!p) return;
    LockGuard g((char*)((Struct_1406c7950_self_2*)self)->lock);  // src: GUESS (high) (RAII lock guard over the set's lock at +0x48)
    if (self->notifying) {
        Arr* q = (Arr*)((Struct_1406c7950_self_2*)self)->pendingRemove;  // src: GUESS (medium) (pending-remove list)
        if (Find(q, p) == 0xFFFFFFFFu) BSTArray_Add_c7390(q, &p);
    } else {
        unsigned idx = Find((Arr*)self, p);  // src: GUESS (high) (index of p in the active list)
        if (idx != 0xFFFFFFFFu) BSTArray_RemoveFast_c78f0(self, idx, 1);
    }
    Arr* c = (Arr*)((Struct_1406c7950_self_2*)self)->pendingAdd;  // src: GUESS (medium) (pending-add list)
    unsigned idx = Find(c, p);  // src: GUESS (high) (index of p in the pending-add list)
    if (idx != 0xFFFFFFFFu) EraseOne(c, idx);
}
