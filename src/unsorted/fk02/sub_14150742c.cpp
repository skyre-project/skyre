// name: BSImagespaceShaderHDRTonemapBlendCinematic::~BSImagespaceShaderHDRTonemapBlendCinematic`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderHDRTonemapBlendCinematic's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508610 = BSImagespaceShaderHDRTonemapBlendCinematic::~BSImagespaceShaderHDRTonemapBlendCinematic)
// Adjustor thunk subtracting 0x90 from this and forwarding to sub_141508610.
#include "types/BSImagespaceShaderHDRTonemapBlendCinematic.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderHDRTonemapBlendCinematic* sub_14150742c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderHDRTonemapBlendCinematic*)SKD_DERIVED(BSImagespaceShaderHDRTonemapBlendCinematic, subobject)->DeletingDtor(deleteFlags);
}
