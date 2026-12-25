// name: TESObjectARMO::~TESObjectARMO`adjustor{472}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// Adjustor thunk (-0x1d8) to sub_14027ef80.
#include "types/TESObjectARMO.h"
#include "skd_derived.h"

extern "C" TESObjectARMO* sub_14027ef00(BGSKeywordForm* a1, char a2) {
    return (TESObjectARMO*)SKD_DERIVED(TESObjectARMO, a1)->DeletingDtor(a2);
}
