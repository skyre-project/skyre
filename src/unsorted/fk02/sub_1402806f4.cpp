// name: TESObjectBOOK::~TESObjectBOOK`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// sub_1402806f4: adjustor thunk (-0x40) to sub_140280760
#include "types/TESObjectBOOK.h"
#include "skd_derived.h"

extern "C" TESObjectBOOK* sub_1402806f4(TESModelTextureSwap* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectBOOK*)SKD_DERIVED(TESObjectBOOK, subobject)->DeletingDtor(deleteFlags);
}
