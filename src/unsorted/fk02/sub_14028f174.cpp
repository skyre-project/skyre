// name: TESSoulGem::~TESSoulGem`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk subtracting 0x30 from `this` and tail-calling sub_14028f1e0.
#include "types/TESSoulGem.h"
#include "skd_derived.h"

extern "C" TESSoulGem* sub_14028f174(TESFullName* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESSoulGem*)SKD_DERIVED(TESSoulGem, subobject)->DeletingDtor(deleteFlags);
}
