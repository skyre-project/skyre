// name: TESObjectBOOK::~TESObjectBOOK`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: ~TESValueForm() override)
// Adjustor thunk to sub_140280760 (-0x88)
#include "types/TESObjectBOOK.h"
#include "skd_derived.h"

extern "C" TESObjectBOOK* sub_14028070c(TESValueForm* a1, char a2) {
    return (TESObjectBOOK*)SKD_DERIVED(TESObjectBOOK, a1)->DeletingDtor(a2);
}
