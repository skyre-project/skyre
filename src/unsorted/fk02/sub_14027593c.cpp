// name: TESObjectLIGH::~TESObjectLIGH`adjustor{120}'  // src: COMMONLIB (vtable slot 0x0: ~TESIcon() override)
// Adjustor thunk (-0x78) to sub_140275990
#include "types/TESObjectLIGH.h"
#include "skd_derived.h"

extern "C" TESObjectLIGH* sub_14027593c(TESIcon* a1, char a2) {
    return (TESObjectLIGH*)SKD_DERIVED(TESObjectLIGH, a1)->DeletingDtor(a2);
}
