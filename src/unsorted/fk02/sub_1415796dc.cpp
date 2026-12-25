// name: BSShader::~BSShader`adjustor{16}'  // src: COMMONLIB (vtable slot 0x0: virtual ~NiBoneMatrixSetterI())
// sub_1415796dc: adjustor thunk (-0x10) to scalar deleting destructor sub_1415796f0
#include "types/BSShader.h"
#include "skd_derived.h"

extern "C" BSShader* sub_1415796dc(NiBoneMatrixSetterI* p, char flags) {
    return (BSShader*)SKD_DERIVED(BSShader, p)->DeletingDtor(flags);
}
