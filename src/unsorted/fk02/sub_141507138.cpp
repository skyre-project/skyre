// name: BSImagespaceShaderBlur5::~BSImagespaceShaderBlur5`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderBlur5's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141507e40 = BSImagespaceShaderBlur5::~BSImagespaceShaderBlur5)
// sub_141507138: adjuster thunk (-0x10) to sub_141507e40
#include "types/BSImagespaceShaderBlur5.h"
#include "types/NiBoneMatrixSetterI.h"
struct BSImagespaceShaderBlur5;
extern "C" BSImagespaceShaderBlur5* BSImagespaceShaderBlur5_delete(BSImagespaceShaderBlur5* self, char flags);  // 141507e40

extern "C" BSImagespaceShaderBlur5* sub_141507138(NiBoneMatrixSetterI* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BSImagespaceShaderBlur5_delete((BSImagespaceShaderBlur5*)((char*)subobject - 0x10), deleteFlags);
}
