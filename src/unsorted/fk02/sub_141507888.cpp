// name: BSImagespaceShaderISUnderwaterMask::~BSImagespaceShaderISUnderwaterMask`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISUnderwaterMask's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1415091d0 = BSImagespaceShaderISUnderwaterMask::~BSImagespaceShaderISUnderwaterMask)
// sub_141507888: adjustor thunk (-0x10) to sub_1415091d0
#include "types/BSImagespaceShaderISUnderwaterMask.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISUnderwaterMask* sub_141507888(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISUnderwaterMask*)SKD_DERIVED(BSImagespaceShaderISUnderwaterMask, subobject)->DeletingDtor(deleteFlags);
}
