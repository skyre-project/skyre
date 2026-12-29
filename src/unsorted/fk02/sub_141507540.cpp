// name: BSImagespaceShaderISDisplayDepth::~BSImagespaceShaderISDisplayDepth`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISDisplayDepth's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508910 = BSImagespaceShaderISDisplayDepth::~BSImagespaceShaderISDisplayDepth)
// sub_141507540: adjustor thunk (-0x10) to sub_141508910
#include "types/BSImagespaceShaderISDisplayDepth.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISDisplayDepth* sub_141507540(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISDisplayDepth*)SKD_DERIVED(BSImagespaceShaderISDisplayDepth, subobject)->DeletingDtor(deleteFlags);
}
