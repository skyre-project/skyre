// name: BSImagespaceShaderISDebugSnow::~BSImagespaceShaderISDebugSnow`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISDebugSnow's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508850 = BSImagespaceShaderISDebugSnow::~BSImagespaceShaderISDebugSnow)
// Adjustor thunk (-0x90) to sub_141508850
#include "types/BSImagespaceShaderISDebugSnow.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISDebugSnow* sub_141507504(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISDebugSnow*)SKD_DERIVED(BSImagespaceShaderISDebugSnow, subobject)->DeletingDtor(deleteFlags);
}
