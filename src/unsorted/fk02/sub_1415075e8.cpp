// name: BSImagespaceShaderISLightingComposite::~BSImagespaceShaderISLightingComposite`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISLightingComposite's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508ad0 = BSImagespaceShaderISLightingComposite::~BSImagespaceShaderISLightingComposite)
// Adjustor thunk (-0x10) forwarding to sub_141508ad0.
#include "types/BSImagespaceShaderISLightingComposite.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISLightingComposite* sub_1415075e8(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderISLightingComposite*)SKD_DERIVED(BSImagespaceShaderISLightingComposite, a1)->DeletingDtor(a2);
}
