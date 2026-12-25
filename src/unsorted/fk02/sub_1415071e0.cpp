// name: BSImagespaceShaderBrightPassBlur5::~BSImagespaceShaderBrightPassBlur5`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderBrightPassBlur5's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508000 = BSImagespaceShaderBrightPassBlur5::~BSImagespaceShaderBrightPassBlur5)
// Adjuster thunk for sub_141508000 (adjusts this by -0x10)
#include "types/BSImagespaceShaderBrightPassBlur5.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBrightPassBlur5* sub_1415071e0(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderBrightPassBlur5*)SKD_DERIVED(BSImagespaceShaderBrightPassBlur5, a1)->DeletingDtor(a2);
}
