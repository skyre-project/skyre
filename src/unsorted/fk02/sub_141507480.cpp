// name: BSImagespaceShaderISBlur::~BSImagespaceShaderISBlur`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISBlur's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508710 = BSImagespaceShaderISBlur::~BSImagespaceShaderISBlur)
// Adjustor thunk (-0x10) to sub_141508710.
#include "types/BSImagespaceShaderISBlur.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISBlur* sub_141507480(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderISBlur*)SKD_DERIVED(BSImagespaceShaderISBlur, a1)->DeletingDtor(a2);
}
