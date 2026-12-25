// name: BSImagespaceShaderFXAA::~BSImagespaceShaderFXAA`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderFXAA's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508380 = BSImagespaceShaderFXAA::~BSImagespaceShaderFXAA)
// sub_141507330: adjustor thunk (-0x10) to sub_141508380
#include "types/BSImagespaceShaderFXAA.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderFXAA* sub_141507330(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderFXAA*)SKD_DERIVED(BSImagespaceShaderFXAA, a1)->DeletingDtor(a2);
}
