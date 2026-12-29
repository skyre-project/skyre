// name: BSImagespaceShaderISBasicCopy::~BSImagespaceShaderISBasicCopy`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISBasicCopy's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1415086d0 = BSImagespaceShaderISBasicCopy::~BSImagespaceShaderISBasicCopy)
// sub_141507468: adjustor thunk (-0x10) forwarding to deleting destructor sub_1415086d0
#include "types/BSImagespaceShaderISBasicCopy.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISBasicCopy* sub_141507468(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISBasicCopy*)SKD_DERIVED(BSImagespaceShaderISBasicCopy, subobject)->DeletingDtor(deleteFlags);
}
