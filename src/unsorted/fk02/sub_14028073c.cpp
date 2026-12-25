// name: TESObjectBOOK::~TESObjectBOOK`adjustor{200}'  // src: COMMONLIB (vtable slot 0x0: ~BGSMessageIcon() override)
// sub_14028073c: adjustor thunk (-0xC8) to sub_140280760
#include "types/TESObjectBOOK.h"
#include "skd_derived.h"

extern "C" TESObjectBOOK* sub_14028073c(BGSMessageIcon* a1, char a2) {
    return (TESObjectBOOK*)SKD_DERIVED(TESObjectBOOK, a1)->DeletingDtor(a2);
}
