// name: TESObjectACTI::~TESObjectACTI`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BGSOpenCloseForm())
// Adjustor thunk subtracting 0x88 from this and tail-calling sub_14027ad00.
#include "types/TESObjectACTI.h"
#include "skd_derived.h"

extern "C" TESObjectACTI* sub_14027acb0(BGSOpenCloseForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectACTI*)SKD_DERIVED(TESObjectACTI, subobject)->DeletingDtor(deleteFlags);
}
