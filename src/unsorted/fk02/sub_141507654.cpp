// name: BSImagespaceShaderISMinifyContrast::~BSImagespaceShaderISMinifyContrast`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISMinifyContrast's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508bd0 = BSImagespaceShaderISMinifyContrast::~BSImagespaceShaderISMinifyContrast)
// sub_141507654: adjustor thunk (-0x90) to sub_141508bd0
#include "types/BSImagespaceShaderISMinifyContrast.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISMinifyContrast* sub_141507654(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISMinifyContrast*)SKD_DERIVED(BSImagespaceShaderISMinifyContrast, subobject)->DeletingDtor(deleteFlags);
}
