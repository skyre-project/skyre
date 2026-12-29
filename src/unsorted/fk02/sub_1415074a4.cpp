// name: BSImagespaceShaderISCompositeLensFlare::~BSImagespaceShaderISCompositeLensFlare`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISCompositeLensFlare's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508750 = BSImagespaceShaderISCompositeLensFlare::~BSImagespaceShaderISCompositeLensFlare)
// sub_1415074a4: adjustor thunk (-0x90) to sub_141508750
#include "types/BSImagespaceShaderISCompositeLensFlare.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISCompositeLensFlare* sub_1415074a4(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISCompositeLensFlare*)SKD_DERIVED(BSImagespaceShaderISCompositeLensFlare, subobject)->DeletingDtor(deleteFlags);
}
