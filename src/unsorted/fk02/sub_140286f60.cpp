// name: TESObjectMISC::~TESObjectMISC`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// This-adjustor thunk (-0x40) to sub_140286fc0
#include "types/TESObjectMISC.h"
#include "skd_derived.h"

extern "C" TESObjectMISC* sub_140286f60(TESModelTextureSwap* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectMISC*)SKD_DERIVED(TESObjectMISC, subobject)->DeletingDtor(deleteFlags);
}
