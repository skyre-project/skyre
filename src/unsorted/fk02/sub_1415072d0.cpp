// name: BSImagespaceShaderDistantBlur::~BSImagespaceShaderDistantBlur`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderDistantBlur's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508280 = BSImagespaceShaderDistantBlur::~BSImagespaceShaderDistantBlur)
// sub_1415072d0: adjustor thunk (-0x10) forwarding to sub_141508280
#include "types/BSImagespaceShaderDistantBlur.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderDistantBlur* sub_1415072d0(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderDistantBlur*)SKD_DERIVED(BSImagespaceShaderDistantBlur, subobject)->DeletingDtor(deleteFlags);
}
