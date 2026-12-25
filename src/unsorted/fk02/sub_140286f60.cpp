// name: TESObjectMISC::~TESObjectMISC`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// This-adjustor thunk (-0x40) to sub_140286fc0
#include "types/TESObjectMISC.h"
#include "skd_derived.h"

extern "C" TESObjectMISC* sub_140286f60(TESModelTextureSwap* a1, char a2) {
    return (TESObjectMISC*)SKD_DERIVED(TESObjectMISC, a1)->DeletingDtor(a2);
}
