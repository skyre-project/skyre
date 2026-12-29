// name: BSImagespaceShaderDoubleVision::~BSImagespaceShaderDoubleVision`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderDoubleVision's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508340 = BSImagespaceShaderDoubleVision::~BSImagespaceShaderDoubleVision)
// Adjustor thunk (-0x10) forwarding to sub_141508340.
#include "types/BSImagespaceShaderDoubleVision.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderDoubleVision* sub_141507318(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderDoubleVision*)SKD_DERIVED(BSImagespaceShaderDoubleVision, subobject)->DeletingDtor(deleteFlags);
}
