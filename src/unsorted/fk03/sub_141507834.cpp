// name: BSImagespaceShaderISSnowSSS::~BSImagespaceShaderISSnowSSS`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSnowSSS's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_1415090d0 = BSImagespaceShaderISSnowSSS::~BSImagespaceShaderISSnowSSS)
// sub_141507834: adjustor thunk (-0x90) to sub_1415090d0
#include "types/BSImagespaceShaderISSnowSSS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSnowSSS* sub_141507834(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISSnowSSS*)SKD_DERIVED(BSImagespaceShaderISSnowSSS, subobject)->DeletingDtor(deleteFlags);
}
