// name: [thunk]:BSImagespaceShaderISLightingCompositeNoDirectionalLight::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_141508b50; RTTI: vtable slot 0 of the BSImagespaceShaderISLightingCompositeNoDirectionalLight base at +10)
// Adjustor thunk to sub_141508b50 (this -= 0x10).
#include "types/BSImagespaceShaderISLightingCompositeNoDirectionalLight.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISLightingCompositeNoDirectionalLight* sub_141507618(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderISLightingCompositeNoDirectionalLight*)SKD_DERIVED(BSImagespaceShaderISLightingCompositeNoDirectionalLight, a1)->DeletingDtor(a2);
}
