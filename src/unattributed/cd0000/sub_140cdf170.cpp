// name: BSTEventSource::RemoveListener  // src: GUESS (confidence: medium) (locked removal from active list, or deferred via pending-remove list while iterating; also purges pe)
// sub_140cdf170: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140cdf170 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140cdeba0); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140cdf170_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdf170_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cdf170_self_2) == 0x50, "Struct_140cdf170_self_2 layout");
}

namespace {
// Struct_140cdf170_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_140cdf170_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_140cdf170_self) == 0x51, "Struct_140cdf170_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_Add_deba0(void*, void*);  // 140cdeba0
extern "C" void BSTArray_RemoveFast_df110(void*, unsigned, unsigned);  // 140cdf110
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) lock owner/count words
    LockGuard(void* lock /* src: GUESS (medium) recursive lock object */) { BSAutoLock_BSSpinLock_ctor(&p, lock); }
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
    unsigned cap;  // src: GUESS (medium) allocated capacity
    unsigned pad;  // src: GUESS (low) unknown field
    unsigned size;  // src: GUESS (medium) element count
};
__forceinline unsigned Find(Arr* a /* src: GUESS (medium) list being searched */, void* v /* src: GUESS (medium) value to find */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) found index or -1
    unsigned n = a->size;  // src: GUESS (medium) element count
    unsigned i = 0;  // src: GUESS (high) loop index
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (a->data[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
__forceinline void EraseOne(Arr* c /* src: GUESS (medium) list to erase from */, unsigned idx /* src: GUESS (medium) index to erase */) {
    unsigned size = c->size;  // src: GUESS (medium) element count before erase
    unsigned n = size - idx - 1;  // src: GUESS (low) tail length
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_140cdf170(Struct_140cdf170_self* self, void* p /* src: GUESS (medium) listener being removed */) {
    if (!p) return;
    LockGuard g((char*)((Struct_140cdf170_self_2*)self)->lock);  // src: GUESS (high) RAII guard for the recursive lock
    if (self->notifying) {
        Arr* q = (Arr*)((Struct_140cdf170_self_2*)self)->pendingRemove;  // src: GUESS (medium) pending-remove list
        if (Find(q, p) == 0xFFFFFFFFu) BSTArray_Add_deba0(q, &p);
    } else {
        unsigned idx = Find((Arr*)self, p);  // src: GUESS (medium) index in active list
        if (idx != 0xFFFFFFFFu) BSTArray_RemoveFast_df110(self, idx, 1);
    }
    Arr* c = (Arr*)((Struct_140cdf170_self_2*)self)->pendingAdd;  // src: GUESS (medium) pending-add list
    unsigned idx = Find(c, p);  // src: GUESS (medium) index in pending-add list
    if (idx != 0xFFFFFFFFu) EraseOne(c, idx);
}
