// name: TESObjectSTAT::~TESObjectSTAT`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// sub_140287994: adjustor thunk (-0x30) to sub_1402879a0
#include "types/TESObjectSTAT.h"
#include "skd_derived.h"

extern "C" TESObjectSTAT* sub_140287994(TESModelTextureSwap* self, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectSTAT*)SKD_DERIVED(TESObjectSTAT, self)->DeletingDtor(deleteFlags);
}
