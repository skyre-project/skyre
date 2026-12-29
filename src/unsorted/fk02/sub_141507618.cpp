// name: [thunk]:BSImagespaceShaderISLightingCompositeNoDirectionalLight::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_141508b50; RTTI: vtable slot 0 of the BSImagespaceShaderISLightingCompositeNoDirectionalLight base at +10)
// Adjustor thunk to sub_141508b50 (this -= 0x10).
#include "types/BSImagespaceShaderISLightingCompositeNoDirectionalLight.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISLightingCompositeNoDirectionalLight* sub_141507618(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISLightingCompositeNoDirectionalLight*)SKD_DERIVED(BSImagespaceShaderISLightingCompositeNoDirectionalLight, subobject)->DeletingDtor(deleteFlags);
}
