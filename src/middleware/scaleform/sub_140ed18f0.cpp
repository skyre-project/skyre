// name: BSResource::`anonymous namespace'::GlobalLocations::DoGetInfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of BSResource::Location; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_140ed18f0 -- LocationTree broadcast: under the tree lock call every location's vtable slot 7 (+0x38) with
// (a2,a3) in list order until one returns 0; returns the last result (initially 1).
#include "types/BSResource___A0xac99f91c__GlobalLocations.h"
#include "field_spin_array_push_erase.h"
// Opaque_140ed18f0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed18f0_a3;
// Opaque_140ed18f0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed18f0_a2;

typedef unsigned (*Slot7)(void*, void*, void*);

extern "C" unsigned sub_140ed18f0(BSResource___A0xac99f91c__GlobalLocations* self, Opaque_140ed18f0_a2* requestBuf /* src: GUESS (low) */, Opaque_140ed18f0_a3* requestInfo /* src: GUESS (low) */) {
    LockGuard g(&*(char*)&self->lock[0]);
    unsigned r = 1;
    for (LNode* n = *(LNode**)&self->head; n; n = n->next) {
        if (!r) break;
        r = ((Slot7)(*(void***)n->obj)[7])(n->obj, requestBuf, requestInfo);
    }
    return r;
}
