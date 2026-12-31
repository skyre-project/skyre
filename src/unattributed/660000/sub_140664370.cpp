// name: BSTEventSource::RemoveEventSink  // src: GUESS (confidence: medium) (erases listener from active list, defers removal while iterating flag set, guarded by recursive lock)
// sub_140664370: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140664370 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140661ff0); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140664370_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_140664370_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char pendingUnregisters[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only)
    char notifying;                         // 50
};
static_assert(sizeof(Struct_140664370_self) == 0x51, "Struct_140664370_self layout");
}

// Opaque_140664370_listener: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140664370_listener;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_61ff0(void*, void*);  // 140661ff0
extern "C" void sub_140664070(void*, unsigned, unsigned);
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
extern "C" void sub_140664370(Struct_140664370_self* self, Opaque_140664370_listener* listener /* src: GUESS (medium) */) {
    if (!listener) return;
    LockGuard guard((char*)&self->lock);  // recursive lock at +0x48 (src: GUESS (low))
    if (self->notifying) {  // "iterating" flag set: defer the removal
        Arr* pendingRemove = (Arr*)&self->pendingUnregisters;  // src: GUESS (medium)
        if (Find(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_push_back_61ff0(pendingRemove, &listener);
    } else {
        unsigned index = Find((Arr*)self, listener);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu) sub_140664070(self, index, 1);
    }
    Arr* pendingAdd = (Arr*)&self->pendingRegisters;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, listener);
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
