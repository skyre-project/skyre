// name: BSUtilityShader::~BSUtilityShader`adjustor{16}'  // src: COMMONLIB (vtable slot 0x0: virtual ~NiBoneMatrixSetterI())
// sub_141568e18: adjustor thunk (-0x10) to scalar deleting destructor sub_141568e30
#include "types/BSUtilityShader.h"
#include "skd_derived.h"

extern "C" BSUtilityShader* sub_141568e18(NiBoneMatrixSetterI* a1, char a2) {
    return (BSUtilityShader*)SKD_DERIVED(BSUtilityShader, a1)->DeletingDtor(a2);
}
