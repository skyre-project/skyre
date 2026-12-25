// name: TESObjectMISC::~TESObjectMISC`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: ~TESValueForm() override)
// Adjustor thunk subtracting 0x88 from this and tail-calling sub_140286fc0.
#include "types/TESObjectMISC.h"
#include "skd_derived.h"

extern "C" TESObjectMISC* sub_140286f78(TESValueForm* a1, char a2) {
    return (TESObjectMISC*)SKD_DERIVED(TESObjectMISC, a1)->DeletingDtor(a2);
}
