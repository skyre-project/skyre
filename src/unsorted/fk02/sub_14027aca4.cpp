// name: TESObjectACTI::~TESObjectACTI`adjustor{120}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// sub_14027aca4: adjustor thunk (-0x78) to sub_14027ad00
#include "types/TESObjectACTI.h"
#include "skd_derived.h"

extern "C" TESObjectACTI* sub_14027aca4(BGSDestructibleObjectForm* a1, char a2) {
    return (TESObjectACTI*)(SKD_DERIVED(TESObjectACTI, a1)->DeletingDtor(a2));
}
