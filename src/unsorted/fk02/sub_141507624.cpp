// name: [thunk]:BSImagespaceShaderISLightingCompositeNoDirectionalLight::`scalar deleting destructor'`adjustor{144}'  // src: EXE (adjustor thunk: takes 144 off this and jumps to sub_141508b50; RTTI: vtable slot 0 of the BSImagespaceShaderISLightingCompositeNoDirectionalLight base at +90)
// sub_141507624: this-adjustor thunk (-0x90) to sub_141508b50
#include "types/BSImagespaceShaderISLightingCompositeNoDirectionalLight.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISLightingCompositeNoDirectionalLight* sub_141507624(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISLightingCompositeNoDirectionalLight*)SKD_DERIVED(BSImagespaceShaderISLightingCompositeNoDirectionalLight, subobject)->DeletingDtor(deleteFlags);
}
