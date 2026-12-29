// name: BSLightingShader::~BSLightingShader`adjustor{16}'  // src: COMMONLIB (vtable slot 0x0: virtual ~NiBoneMatrixSetterI())
// sub_14154cf08: adjusting thunk (-0x10) to sub_14154cf20
#include "types/BSLightingShader.h"
#include "skd_derived.h"

extern "C" BSLightingShader* sub_14154cf08(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSLightingShader*)SKD_DERIVED(BSLightingShader, subobject)->DeletingDtor(deleteFlags);
}
