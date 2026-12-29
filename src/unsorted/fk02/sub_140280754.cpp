// name: TESObjectBOOK::~TESObjectBOOK`adjustor{248}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// sub_140280754: adjustor thunk (-0xF8) to sub_140280760
#include "types/TESObjectBOOK.h"
#include "skd_derived.h"

extern "C" TESObjectBOOK* sub_140280754(BGSKeywordForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectBOOK*)SKD_DERIVED(TESObjectBOOK, subobject)->DeletingDtor(deleteFlags);
}
