// name: [thunk]:BSImagespaceShaderISCompositeLensFlareVolumetricLighting::`scalar deleting destructor'`adjustor{144}'  // src: EXE (adjustor thunk: takes 144 off this and jumps to sub_141508790; RTTI: vtable slot 0 of the BSImagespaceShaderISCompositeLensFlareVolumetricLighting base at +90)
// Adjustor thunk subtracting 0x90 from this and forwarding to sub_141508790.
#include "types/BSImagespaceShaderISCompositeLensFlareVolumetricLighting.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISCompositeLensFlareVolumetricLighting* sub_1415074bc(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISCompositeLensFlareVolumetricLighting*)SKD_DERIVED(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, subobject)->DeletingDtor(deleteFlags);
}
