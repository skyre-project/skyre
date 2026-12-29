// name: BSImagespaceShaderBrightPassBlur15::~BSImagespaceShaderBrightPassBlur15`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderBrightPassBlur15's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141507f80 = BSImagespaceShaderBrightPassBlur15::~BSImagespaceShaderBrightPassBlur15)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1415071b0: adjustor thunk (-0x10) forwarding to sub_141507f80
#include "types/BSImagespaceShaderBrightPassBlur15.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBrightPassBlur15* sub_1415071b0(NiBoneMatrixSetterI* object /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    return (BSImagespaceShaderBrightPassBlur15*)SKD_DERIVED(BSImagespaceShaderBrightPassBlur15, object)->DeletingDtor(flags);
}
