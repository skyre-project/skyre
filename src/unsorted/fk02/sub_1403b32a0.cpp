// name: TESEyes::~TESEyes`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESTexture() override)
// Adjustor thunk (-0x30) to scalar deleting destructor sub_1403b32b0.
#include "types/TESEyes.h"
#include "skd_derived.h"

extern "C" TESEyes* sub_1403b32a0(TESTexture* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESEyes*)SKD_DERIVED(TESEyes, subobject)->DeletingDtor(deleteFlags);
}
