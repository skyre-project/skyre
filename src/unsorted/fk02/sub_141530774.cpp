// name: BSImagespaceShaderLensFlare::~BSImagespaceShaderLensFlare`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderLensFlare's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1415307b0 = BSImagespaceShaderLensFlare::~BSImagespaceShaderLensFlare)
// sub_141530774: adjustor thunk (-0x10) forwarding to deleting destructor sub_1415307b0
#include "types/BSImagespaceShaderLensFlare.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderLensFlare* sub_141530774(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderLensFlare*)SKD_DERIVED(BSImagespaceShaderLensFlare, subobject)->DeletingDtor(deleteFlags);
}
