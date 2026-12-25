// name: TESObjectLIGH::~TESObjectLIGH`adjustor{176}'  // src: COMMONLIB (vtable slot 0x0: ~TESValueForm() override)
// sub_140275960: adjustor thunk (-0xB0) to sub_140275990
#include "types/TESObjectLIGH.h"
#include "skd_derived.h"

extern "C" TESObjectLIGH* sub_140275960(TESValueForm* a1, char a2) {
    return (TESObjectLIGH*)SKD_DERIVED(TESObjectLIGH, a1)->DeletingDtor(a2);
}
