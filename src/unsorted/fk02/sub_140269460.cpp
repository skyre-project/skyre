// name: TESAmmo::~TESAmmo`adjustor{248}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// sub_140269460: adjustor thunk (-0xF8) to sub_140269470
#include "types/TESAmmo.h"
#include "skd_derived.h"

extern "C" TESAmmo* sub_140269460(BGSKeywordForm* subobject /* src: GUESS (high) */, int deleteFlags /* src: GUESS (high) */) {
    return (TESAmmo*)SKD_DERIVED(TESAmmo, subobject)->DeletingDtor(deleteFlags);
}
