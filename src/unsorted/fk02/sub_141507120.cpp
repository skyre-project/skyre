// name: BSImagespaceShaderBlur3::~BSImagespaceShaderBlur3`adjustor{16}'  // src: COMMONLIB (vtable slot 0x0: virtual ~NiBoneMatrixSetterI())
// sub_141507120: adjustor thunk (-0x10) to scalar deleting destructor sub_141507e00
#include "types/BSImagespaceShaderBlur3.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBlur3* sub_141507120(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBlur3*)SKD_DERIVED(BSImagespaceShaderBlur3, subobject)->DeletingDtor(deleteFlags);
}
