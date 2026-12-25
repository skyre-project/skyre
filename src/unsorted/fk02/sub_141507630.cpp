// name: BSImagespaceShaderISMinify::~BSImagespaceShaderISMinify`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISMinify's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508b90 = BSImagespaceShaderISMinify::~BSImagespaceShaderISMinify)
// sub_141507630: adjustor thunk (-0x10) to sub_141508b90
#include "types/BSImagespaceShaderISMinify.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISMinify* sub_141507630(NiBoneMatrixSetterI* a1, unsigned int a2) {
    return (BSImagespaceShaderISMinify*)SKD_DERIVED(BSImagespaceShaderISMinify, a1)->DeletingDtor(a2);
}
