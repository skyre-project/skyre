// name: BGSCameraShot::~BGSCameraShot`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~TESModel() override)
// Adjustor thunk subtracting 0x20 from `this` and tail-calling sub_14031a0c0.
#include "types/BGSCameraShot.h"
#include "skd_derived.h"

extern "C" BGSCameraShot* sub_14031a0a4(TESModel* subobject /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    return (BGSCameraShot*)SKD_DERIVED(BGSCameraShot, subobject)->DeletingDtor(deleteFlags);
}
