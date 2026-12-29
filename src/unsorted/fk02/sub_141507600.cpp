// name: BSImagespaceShaderISLightingCompositeMenu::~BSImagespaceShaderISLightingCompositeMenu`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISLightingCompositeMenu's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508b10 = BSImagespaceShaderISLightingCompositeMenu::~BSImagespaceShaderISLightingCompositeMenu)
// Adjustor thunk for sub_141508b10 (-0x10)
#include "types/BSImagespaceShaderISLightingCompositeMenu.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISLightingCompositeMenu* sub_141507600(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISLightingCompositeMenu*)SKD_DERIVED(BSImagespaceShaderISLightingCompositeMenu, subobject)->DeletingDtor(deleteFlags);
}
