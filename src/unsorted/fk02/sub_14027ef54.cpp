// name: TESObjectARMO::~TESObjectARMO`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// Adjuster thunk to sub_14027ef80 (-0x88)
#include "types/TESObjectARMO.h"
#include "skd_derived.h"

extern "C" TESObjectARMO* sub_14027ef54(BGSDestructibleObjectForm* a1, char a2) {
    return (TESObjectARMO*)SKD_DERIVED(TESObjectARMO, a1)->DeletingDtor(a2);
}
