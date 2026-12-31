// name: BSTEventSource::RemoveListener  // src: GUESS (confidence: medium) (locks at +0x48, removes from active list or defers when iterating flag at +0x50 is set, then drops f)
// sub_140ecd110 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued; then drop it from the pending-add list (+0x18).
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140ecd110_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecd110_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdds[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemoves[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecd110_self_2) == 0x50, "Struct_140ecd110_self_2 layout");
}

namespace {
// Struct_140ecd110_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_140ecd110_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_140ecd110_self) == 0x51, "Struct_140ecd110_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_ca890(void*, void*);  // 140eca890
extern "C" void BSTArrayBase_Erase_cca20(void*, unsigned int, unsigned int);  // 140ecca20
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) -- lock record pointer filled by the BSAutoLock ctor
    LockGuard(void* lock /* src: GUESS (high) */) { BSAutoLock_BSSpinLock_ctor(&p, lock); }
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
__forceinline unsigned Find(Arr* a /* src: GUESS (high) */, void* v /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) -- result index, -1 when absent
    unsigned n = a->size;  // src: GUESS (high) -- element count
    unsigned i = 0;  // src: GUESS (high) -- loop index
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (a->data[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
__forceinline void EraseOne(Arr* c /* src: GUESS (high) */, unsigned idx /* src: GUESS (high) */) {
    unsigned size = c->size;  // src: GUESS (high) -- element count before erase
    unsigned n = size - idx - 1;  // src: GUESS (medium) -- tail length after idx
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ecd110(Struct_140ecd110_self* self, BSTEventSink* p /* src: GUESS (high) */) {
    if (!p) return;
    BSTEventSink* sinkRef = p;  // src: GUESS (medium) -- stack copy of p, passed by address to sub_140eca890
    LockGuard g((char*)((Struct_140ecd110_self_2*)self)->lock);  // src: GUESS (high) -- RAII guard over the lock at +0x48
    if (self->notifying) {
        Arr* q = (Arr*)((Struct_140ecd110_self_2*)self)->pendingRemoves;  // src: GUESS (medium) -- pending-remove list
        if (Find(q, p) == 0xFFFFFFFFu) BSTArray_push_back_ca890(q, &sinkRef);
    } else {
        unsigned idx = Find((Arr*)self, p);  // src: GUESS (medium) -- index in active list
        if (idx != 0xFFFFFFFFu) BSTArrayBase_Erase_cca20(self, idx, 1);
    }
    Arr* c = (Arr*)((Struct_140ecd110_self_2*)self)->pendingAdds;  // src: GUESS (medium) -- pending-add list
    unsigned idx = Find(c, p);  // src: GUESS (medium) -- index in pending-add list
    if (idx != 0xFFFFFFFFu) EraseOne(c, idx);
}
