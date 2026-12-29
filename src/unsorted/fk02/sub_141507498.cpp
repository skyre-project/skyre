// name: BSImagespaceShaderISCompositeLensFlare::~BSImagespaceShaderISCompositeLensFlare`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISCompositeLensFlare's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508750 = BSImagespaceShaderISCompositeLensFlare::~BSImagespaceShaderISCompositeLensFlare)
// sub_141507498: adjustor thunk (-0x10) forwarding to sub_141508750
#include "types/BSImagespaceShaderISCompositeLensFlare.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISCompositeLensFlare* sub_141507498(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISCompositeLensFlare*)SKD_DERIVED(BSImagespaceShaderISCompositeLensFlare, subobject)->DeletingDtor(deleteFlags);
}
