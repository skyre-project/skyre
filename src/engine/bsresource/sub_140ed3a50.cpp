// name: BSResource::Registry::RemoveEntry  // src: GUESS (confidence: medium) (locks self+0x48, defers removal while iterating +0x50 flag, else erases from live list, then drops f)
// sub_140ed3a50 -- registry "remove": under the lock, while iterating (+0x50 set) queue a2 on the deferred-remove list (+0x30) if absent,
// else erase it from the live list (+0x00) via sub_140ed36d0; then drop a2 from the deferred-add list (+0x18).
#include "types/BSTEventSource.h"
#include "field_spin_array_push.h"

namespace {
// Struct_140ed3a50_deferredRemove: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ed3a50_deferredRemove {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed3a50_deferredRemove) == 0x14, "Struct_140ed3a50_deferredRemove layout");
}

struct BSTEventSource;

// Opaque_140ed3a50_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed3a50_entry;
extern "C" void BSTArray_void_Erase_d36d0(BSTEventSource* self, unsigned int idx, unsigned int n);  // 140ed36d0

namespace {
static __forceinline unsigned FindIdx(void** data /* src: GUESS (medium) array base */, unsigned n /* src: GUESS (medium) element count */, void* v /* src: GUESS (medium) value searched for */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) not-found sentinel
    unsigned i = 0;  // src: GUESS (high) scan index
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (data[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
}

extern "C" void sub_140ed3a50(BSTEventSource* self, Opaque_140ed3a50_entry* entry /* src: GUESS (high) */) {
    if (!entry) return;
    LockGuard g(((char*)&self->lock));  // src: GUESS (medium) scope lock on the registry mutex
    if (self->notifying) {
        Struct_140ed3a50_deferredRemove* deferredRemove = (Struct_140ed3a50_deferredRemove*)&self->pendingUnregisters;  // src: GUESS (medium) deferred-remove list
        if (FindIdx(*(void***)deferredRemove, deferredRemove->count, entry) == 0xFFFFFFFFu) BSTArray_push_back_d0ea0(deferredRemove, &entry);
    } else {
        unsigned idx = FindIdx(self->sinks.items, self->sinks.size, entry);  // src: GUESS (medium) index in live list
        if (idx != 0xFFFFFFFFu) BSTArray_void_Erase_d36d0(self, idx, 1);
    }
    unsigned n = self->pendingRegisters.size;  // src: GUESS (medium) deferred-add list count
    unsigned idx = FindIdx(self->pendingRegisters.items, n, entry);  // src: GUESS (medium) index in deferred-add list
    if (idx != 0xFFFFFFFFu) {
        unsigned c = 1;  // src: GUESS (low) number of elements to erase
        unsigned rest = n - idx - 1;  // src: GUESS (low) elements after the match
        if (rest < c) c = rest;
        BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data, idx, n - c, c, 8);
        *(int*)&self->pendingRegisters.size -= 1;
    }
}
