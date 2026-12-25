// name: BGSCameraShot::~BGSCameraShot`adjustor{72}'  // src: COMMONLIB (vtable slot 0x0: ~TESImageSpaceModifiableForm() override)
// Adjustor thunk (-0x48) to sub_14031a0c0
#include "types/BGSCameraShot.h"
#include "skd_derived.h"

extern "C" BGSCameraShot* sub_14031a0b0(TESImageSpaceModifiableForm* a1, unsigned int a2) {
    return (BGSCameraShot*)SKD_DERIVED(BGSCameraShot, a1)->DeletingDtor(a2);
}
