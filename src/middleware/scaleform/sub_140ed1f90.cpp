// name: BSResource::`anonymous namespace'::GlobalLocations::DoUnmount  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSResource::Location; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140ed1f90 -- LocationTree: under the tree lock call vtable slot 2 (+0x10) (shutdown/close) on every location
// whose "initialised" byte (+8) is set.
#include "types/BSResource___A0xac99f91c__GlobalLocations.h"
#include "field_spin_array_push_erase.h"

typedef void (*Slot2)(void*);

extern "C" void sub_140ed1f90(BSResource___A0xac99f91c__GlobalLocations* self) {
    LockGuard g(&*(char*)&self->listLock[0]);
    for (LNode* n = *(LNode**)&self->sortedLocations; n; n = n->next) {
        void** o = n->obj;
        if (F_(char, o, 8))
            ((Slot2)(*(void***)o)[2])(o);
    }
}
