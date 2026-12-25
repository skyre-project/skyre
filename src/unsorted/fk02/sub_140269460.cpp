// name: TESAmmo::~TESAmmo`adjustor{248}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// sub_140269460: adjustor thunk (-0xF8) to sub_140269470
#include "types/TESAmmo.h"
#include "skd_derived.h"

extern "C" TESAmmo* sub_140269460(BGSKeywordForm* a1, int a2) {
    return (TESAmmo*)SKD_DERIVED(TESAmmo, a1)->DeletingDtor(a2);
}
