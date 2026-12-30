// name: ReleaseUnpinnedObject  // src: GUESS (confidence: low) (null-checks slot, queries vfunc 0x18, and if false calls vfunc 0 with 1 delete-style release)
// sub_1407aca20: if (*a1) { if (!(*a1)->vfunc[0x18]()) (*a1)->vfunc[0](1); } (tail-jump)
#include "polymorphic_object.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1407aca20_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407aca20_slot {
    void* target;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1407aca20_slot) == 0x8, "Struct_1407aca20_slot layout");
}

extern "C" void sub_1407aca20(Struct_1407aca20_slot* slot /* src: GUESS (medium) */) {
    try {
        void* obj = slot->target;  // src: GUESS (medium)
        if (obj) {
            // vfunc 0x18 is a query; vfunc 0 is called with 1 only when it reports false
            if (!(*(unsigned (**)(void*))(*(char**)obj + 0x18))(obj))
                ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    } catch (...) {
        throw;
    }
}
