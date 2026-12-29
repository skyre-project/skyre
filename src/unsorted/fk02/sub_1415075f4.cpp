// name: BSImagespaceShaderISLightingComposite::~BSImagespaceShaderISLightingComposite`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISLightingComposite's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508ad0 = BSImagespaceShaderISLightingComposite::~BSImagespaceShaderISLightingComposite)
// sub_1415075f4: adjustor thunk (-0x90) to sub_141508ad0
#include "types/BSImagespaceShaderISLightingComposite.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISLightingComposite* sub_1415075f4(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISLightingComposite*)SKD_DERIVED(BSImagespaceShaderISLightingComposite, subobject)->DeletingDtor(deleteFlags);
}
