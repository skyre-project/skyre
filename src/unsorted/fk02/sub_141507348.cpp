// name: BSImagespaceShaderGreyScale::~BSImagespaceShaderGreyScale  // src: GUESS (confidence: high) (adjustor thunk subtracting 0x10 and forwarding flags to the named destructor)
// sub_141507348: adjustor thunk (-0x10) forwarding to sub_1415083d0
#include "types/BSImagespaceShaderGreyScale.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderGreyScale* sub_141507348(NiBoneMatrixSetterI* self, char flags) {
    return (BSImagespaceShaderGreyScale*)SKD_DERIVED(BSImagespaceShaderGreyScale, self)->DeletingDtor(flags);
}
