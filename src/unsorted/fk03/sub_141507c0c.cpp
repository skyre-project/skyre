// name: BSImagespaceShaderWorldMapNoSkyBlur::~BSImagespaceShaderWorldMapNoSkyBlur`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderWorldMapNoSkyBlur's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509b10 = BSImagespaceShaderWorldMapNoSkyBlur::~BSImagespaceShaderWorldMapNoSkyBlur)
// Adjustor thunk (-0x90) to sub_141509b10
#include "types/BSImagespaceShaderWorldMapNoSkyBlur.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWorldMapNoSkyBlur* sub_141507c0c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderWorldMapNoSkyBlur*)SKD_DERIVED(BSImagespaceShaderWorldMapNoSkyBlur, subobject)->DeletingDtor(deleteFlags);
}
