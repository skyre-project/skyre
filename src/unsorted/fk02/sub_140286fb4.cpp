// name: TESObjectMISC::~TESObjectMISC`adjustor{232}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// sub_140286fb4: adjustor thunk (-0xE8) to sub_140286fc0
#include "types/TESObjectMISC.h"
#include "skd_derived.h"

extern "C" TESObjectMISC* sub_140286fb4(BGSKeywordForm* a1, char a2) {
    return (TESObjectMISC*)SKD_DERIVED(TESObjectMISC, a1)->DeletingDtor(a2);
}
