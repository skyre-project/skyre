// name: TESObjectACTI::~TESObjectACTI`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BGSOpenCloseForm())
// Adjustor thunk subtracting 0x88 from this and tail-calling sub_14027ad00.
#include "types/TESObjectACTI.h"
#include "skd_derived.h"

extern "C" TESObjectACTI* sub_14027acb0(BGSOpenCloseForm* a1, char a2) {
    return (TESObjectACTI*)SKD_DERIVED(TESObjectACTI, a1)->DeletingDtor(a2);
}
