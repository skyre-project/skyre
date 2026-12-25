// name: TESObjectBOOK::~TESObjectBOOK`adjustor{184}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// sub_140280730: adjustor thunk (-0xB8) to sub_140280760
#include "types/TESObjectBOOK.h"
#include "skd_derived.h"

extern "C" TESObjectBOOK* sub_140280730(BGSDestructibleObjectForm* a1, char a2) {
    return (TESObjectBOOK*)SKD_DERIVED(TESObjectBOOK, a1)->DeletingDtor(a2);
}
