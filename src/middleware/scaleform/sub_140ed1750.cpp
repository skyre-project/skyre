// name: BSResource::`anonymous namespace'::GlobalLocations::DoDelete  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of BSResource::Location; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_140ed1750 -- LocationTree broadcast: under the tree lock (+0x14) call every location's vtable slot 8 (+0x40)
// with (a2) in list order, stopping as soon as one returns 0. Result starts at 1; returns the last result.
#include "types/BSResource___A0xac99f91c__GlobalLocations.h"
#include "field_spin_array_push_erase.h"
// Opaque_140ed1750_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed1750_a2;

typedef unsigned (*Slot8)(void*, void*);

extern "C" unsigned sub_140ed1750(BSResource___A0xac99f91c__GlobalLocations* self, Opaque_140ed1750_a2* request /* src: GUESS (low) */) {
    LockGuard g(&*(char*)&self->lock[0]);
    unsigned r = 1;
    for (LNode* n = *(LNode**)&self->head; n; n = n->next) {
        if (!r) break;
        r = ((Slot8)(*(void***)n->obj)[8])(n->obj, request);
    }
    return r;
}
