// name: BSResourceRegistry_AddItem  // src: GUESS (confidence: low) (locks registry, appends item to live or deferred list if absent, removes from deferred-remove list; )
// sub_140ed3290 -- registry "add": under the lock, append item to the deferred-add list (+0x18) while iterating (+0x50 set) else to the live list (+0x00),
// unless already present; then drop item from the deferred-remove list (+0x30).
#include "types/BSTEventSource.h"
#include "field_spin_array_push.h"

namespace {
// Struct_140ed3290_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ed3290_arr {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed3290_arr) == 0x14, "Struct_140ed3290_arr layout");
}

// Opaque_140ed3290_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed3290_item;

namespace {
static __forceinline unsigned FindIdx(void** data /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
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

extern "C" void sub_140ed3290(BSTEventSource* self, Opaque_140ed3290_item* item /* src: GUESS (medium) */) {
    if (!item) return;
    LockGuard g(((char*)&self->lock));  // src: GUESS (medium)
    if (self->notifying) {
        Struct_140ed3290_arr* arr = (Struct_140ed3290_arr*)&self->pendingRegisters;  // src: GUESS (medium)
        if (FindIdx(*(void***)arr, arr->count, item) == 0xFFFFFFFFu) BSTArray_void_Push_d0ea0(arr, &item);
    } else {
        if (FindIdx(self->sinks.items, self->sinks.size, item) == 0xFFFFFFFFu) BSTArray_void_Push_d0ea0(self, &item);
    }
    unsigned n = self->pendingUnregisters.size;  // src: GUESS (medium)
    unsigned idx = FindIdx(self->pendingUnregisters.items, n, item);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) {
        unsigned c = 1;  // src: GUESS (low)
        unsigned rest = n - idx - 1;  // src: GUESS (low)
        if (rest < c) c = rest;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, idx, n - c, c, 8);
        *(int*)&self->pendingUnregisters.size -= 1;
    }
}
