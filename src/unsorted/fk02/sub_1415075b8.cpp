// name: BSImagespaceShaderISExp::~BSImagespaceShaderISExp  // src: GUESS (confidence: high) (adjustor thunk subtracting 0x10 and forwarding the destructor-flag call to ~BSImagespaceShaderISExp)
// Adjustor thunk (-0x10) forwarding to sub_141508a50.
#include "types/BSImagespaceShaderISExp.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISExp* sub_1415075b8(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISExp*)SKD_DERIVED(BSImagespaceShaderISExp, subobject)->DeletingDtor(deleteFlags);
}
