// name: BSImagespaceShaderAlphaBlend::~BSImagespaceShaderAlphaBlend  // src: GUESS (confidence: medium) (adjustor thunk subtracting 0x10 and tail-calling the destructor sub_141507cc0)
// sub_1415070a8: adjustor thunk (-0x10) to sub_141507cc0
#include "types/BSImagespaceShaderAlphaBlend.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderAlphaBlend* sub_1415070a8(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderAlphaBlend*)SKD_DERIVED(BSImagespaceShaderAlphaBlend, subobject)->DeletingDtor(deleteFlags);
}
