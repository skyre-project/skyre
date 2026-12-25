// name: TESObjectMISC::~TESObjectMISC`adjustor{168}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// Adjustor thunk to sub_140286fc0 (-0xA8)
#include "types/TESObjectMISC.h"
#include "skd_derived.h"

extern "C" TESObjectMISC* sub_140286f90(BGSDestructibleObjectForm* a1, char a2) {
    return (TESObjectMISC*)SKD_DERIVED(TESObjectMISC, a1)->DeletingDtor(a2);
}
