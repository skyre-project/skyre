// name: BSImagespaceShaderISLightingCompositeMenu::~BSImagespaceShaderISLightingCompositeMenu`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISLightingCompositeMenu's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508b10 = BSImagespaceShaderISLightingCompositeMenu::~BSImagespaceShaderISLightingCompositeMenu)
// sub_14150760c: adjusting thunk (-0x90) to sub_141508b10
#include "types/BSImagespaceShaderISLightingCompositeMenu.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISLightingCompositeMenu* sub_14150760c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISLightingCompositeMenu*)SKD_DERIVED(BSImagespaceShaderISLightingCompositeMenu, subobject)->DeletingDtor(deleteFlags);
}
