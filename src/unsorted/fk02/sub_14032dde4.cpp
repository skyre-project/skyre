// name: BGSTextureSet::~BGSTextureSet`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~BSTextureSet() override)
// Adjustor thunk that offsets this by -0x30 and forwards to sub_14032ddf0.
#include "types/BGSTextureSet.h"
#include "skd_derived.h"

extern "C" BGSTextureSet* sub_14032dde4(BSTextureSet* subobject /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    return (BGSTextureSet*)SKD_DERIVED(BGSTextureSet, subobject)->DeletingDtor(deleteFlags);
}
