// name: TESObjectBOOK::~TESObjectBOOK`adjustor{248}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// sub_140280754: adjustor thunk (-0xF8) to sub_140280760
#include "types/TESObjectBOOK.h"
#include "skd_derived.h"

extern "C" TESObjectBOOK* sub_140280754(BGSKeywordForm* a1, char a2) {
    return (TESObjectBOOK*)SKD_DERIVED(TESObjectBOOK, a1)->DeletingDtor(a2);
}
