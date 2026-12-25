// name: BSImagespaceShaderBlur7::~BSImagespaceShaderBlur7`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderBlur7's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141507e80 = BSImagespaceShaderBlur7::~BSImagespaceShaderBlur7 (scalar deleting dtor))
// Adjuster thunk for sub_141507e80 (offset -0x10)
#include "types/BSImagespaceShaderBlur7.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBlur7* sub_141507150(NiBoneMatrixSetterI* p, char flag) {
    return (BSImagespaceShaderBlur7*)SKD_DERIVED(BSImagespaceShaderBlur7, p)->DeletingDtor(flag);
}
