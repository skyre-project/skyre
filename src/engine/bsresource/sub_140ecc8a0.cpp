// name: BSTEventSource::AddEventSink  // src: GUESS (confidence: medium) (takes a recursive lock at +0x48, adds to active or pending list based on iterating flag at +0x50, re)
// sub_140ecc8a0 -- listener-set add: under the recursive lock at +0x48, add `p` to the active list (+0x00) -- or to the pending-add list (+0x18) when the "iterating" byte at +0x50 is set -- unless already present; then drop it from the pending-remove list (+0x30).
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140ecc8a0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecc8a0_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdds[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemoves[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecc8a0_self_2) == 0x50, "Struct_140ecc8a0_self_2 layout");
}

namespace {
// Struct_140ecc8a0_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_140ecc8a0_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_140ecc8a0_self) == 0x51, "Struct_140ecc8a0_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_ca890(void*, void*);  // 140eca890
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) (recursive lock owner/count pair)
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
__forceinline unsigned Find(Arr* a /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) (index of match, -1 if none)
    unsigned n = a->size;  // src: GUESS (medium) (element count)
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
__forceinline void EraseOne(Arr* c /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    unsigned size = c->size;  // src: GUESS (medium) (element count before erase)
    unsigned n = size - idx - 1;  // src: GUESS (low) (number of elements after idx, capped)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_140ecc8a0(Struct_140ecc8a0_self* self, BSTEventSink* sink /* src: GUESS (high) (listener pointer added to the set) */) {
    if (!sink) return;
    BSTEventSink* sinkValue = sink;  // src: GUESS (medium) (stack copy passed by address to Push)
    LockGuard guard((char*)((Struct_140ecc8a0_self_2*)self)->lock);  // src: GUESS (medium) (RAII lock over the listener set)
    if (self->notifying) {
        Arr* pendingAdd = (Arr*)((Struct_140ecc8a0_self_2*)self)->pendingAdds;  // src: GUESS (medium) (pending-add list used while iterating)
        if (Find(pendingAdd, sink) == 0xFFFFFFFFu) BSTArray_push_back_ca890(pendingAdd, &sinkValue);
    } else {
        Arr* active = (Arr*)self;  // src: GUESS (medium) (active listener list)
        if (Find(active, sink) == 0xFFFFFFFFu) BSTArray_push_back_ca890(active, &sinkValue);
    }
    Arr* pendingRemove = (Arr*)((Struct_140ecc8a0_self_2*)self)->pendingRemoves;  // src: GUESS (medium) (pending-remove list)
    unsigned removeIdx = Find(pendingRemove, sink);  // src: GUESS (medium) (index of sink in pending-remove)
    if (removeIdx != 0xFFFFFFFFu) EraseOne(pendingRemove, removeIdx);
}
