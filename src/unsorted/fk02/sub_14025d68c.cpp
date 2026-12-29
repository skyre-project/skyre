// name: BGSArtObject::~BGSArtObject`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// sub_14025d68c: adjustor thunk (-0x30) to sub_14025d700
#include "types/BGSArtObject.h"
#include "skd_derived.h"

extern "C" BGSArtObject* sub_14025d68c(TESModelTextureSwap* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSArtObject*)SKD_DERIVED(BGSArtObject, subobject)->DeletingDtor(deleteFlags);
}
