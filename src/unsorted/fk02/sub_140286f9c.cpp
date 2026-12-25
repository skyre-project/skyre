// name: TESObjectMISC::~TESObjectMISC`adjustor{184}'  // src: COMMONLIB (vtable slot 0x0: ~BGSMessageIcon() override)
// Adjustor thunk (-0xB8) to scalar deleting destructor sub_140286fc0.
#include "types/TESObjectMISC.h"
#include "skd_derived.h"

extern "C" TESObjectMISC* sub_140286f9c(BGSMessageIcon* a1, char a2) {
    return (TESObjectMISC*)SKD_DERIVED(TESObjectMISC, a1)->DeletingDtor(a2);
}
