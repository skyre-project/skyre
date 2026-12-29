// name: BSUtilityShader::~BSUtilityShader`adjustor{16}'  // src: COMMONLIB (vtable slot 0x0: virtual ~NiBoneMatrixSetterI())
// sub_141568e18: adjustor thunk (-0x10) to scalar deleting destructor sub_141568e30
#include "types/BSUtilityShader.h"
#include "skd_derived.h"

extern "C" BSUtilityShader* sub_141568e18(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSUtilityShader*)SKD_DERIVED(BSUtilityShader, subobject)->DeletingDtor(deleteFlags);
}
