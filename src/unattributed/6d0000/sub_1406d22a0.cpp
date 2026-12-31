// name: BSTEventSource::RemoveEventSink  // src: GUESS (confidence: medium) (locked list remove with deferred pending-add/remove arrays and iterating flag, matching the event-so)
// sub_1406d22a0: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1406d22a0 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1406d0a30); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1406d22a0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d22a0_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d22a0_self_2) == 0x50, "Struct_1406d22a0_self_2 layout");
}

namespace {
// Struct_1406d22a0_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_1406d22a0_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_1406d22a0_self) == 0x51, "Struct_1406d22a0_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_d0a30(void*, void*);  // 1406d0a30
extern "C" void BSTArray_RemoveRange_d1e30(void*, unsigned, unsigned);  // 1406d1e30
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) lock word pair: owner thread id, recursion count
    LockGuard(void* lock /* src: GUESS (medium) listener lock at self+0x48 */) { BSAutoLock_BSSpinLock_ctor(&p, lock); }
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
    void** data;  // src: GUESS (medium) element storage
    unsigned cap;  // src: GUESS (low) capacity
    unsigned pad;  // src: GUESS (low) padding / unused
    unsigned size;  // src: GUESS (medium) element count
};
__forceinline unsigned Find(Arr* a /* src: GUESS (high) list being searched */, void* v /* src: GUESS (high) value to find */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) 0xFFFFFFFF = not found
    unsigned n = a->size;  // src: GUESS (high)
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
__forceinline void EraseOne(Arr* c /* src: GUESS (high) list to erase from */, unsigned idx /* src: GUESS (high) index of element to erase */) {
    unsigned size = c->size;  // src: GUESS (high)
    unsigned n = size - idx - 1;  // src: GUESS (medium)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_1406d22a0(Struct_1406d22a0_self* self, void* p /* src: GUESS (high) event sink being removed */) {
    if (!p) return;
    LockGuard g((char*)((Struct_1406d22a0_self_2*)self)->lock);  // src: GUESS (low) scope guard for the listener lock
    if (self->notifying) {  // "iterating" flag
        Arr* pendingRemove = (Arr*)((Struct_1406d22a0_self_2*)self)->pendingRemove;  // src: GUESS (medium) pending-remove list
        if (Find(pendingRemove, p) == 0xFFFFFFFFu) BSTArray_push_back_d0a30(pendingRemove, &p);
    } else {
        unsigned idx = Find((Arr*)self, p);  // src: GUESS (high) index into active list
        if (idx != 0xFFFFFFFFu) BSTArray_RemoveRange_d1e30(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)((Struct_1406d22a0_self_2*)self)->pendingAdd;  // src: GUESS (medium) pending-add list
    unsigned idx = Find(pendingAdd, p);  // src: GUESS (high) index into pending-add list
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
