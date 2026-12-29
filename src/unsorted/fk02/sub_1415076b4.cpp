// name: BSImagespaceShaderISPerlinNoiseCS::~BSImagespaceShaderISPerlinNoiseCS`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISPerlinNoiseCS's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508cd0 = BSImagespaceShaderISPerlinNoiseCS::~BSImagespaceShaderISPerlinNoiseCS)
// sub_1415076b4: adjuster thunk (-0x90) to sub_141508cd0
#include "types/BSImagespaceShaderISPerlinNoiseCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISPerlinNoiseCS* sub_1415076b4(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISPerlinNoiseCS*)SKD_DERIVED(BSImagespaceShaderISPerlinNoiseCS, subobject)->DeletingDtor(deleteFlags);
}
