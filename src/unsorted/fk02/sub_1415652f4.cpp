// name: BSImagespaceShader::~BSImagespaceShader`adjustor{16}'  // src: COMMONLIB (vtable slot 0x0: virtual ~NiBoneMatrixSetterI())
// sub_1415652f4: this-adjustor thunk (-0x10) to sub_141565310
#include "types/BSImagespaceShader.h"
#include "skd_derived.h"
struct BSImagespaceShader;

extern "C" BSImagespaceShader* sub_1415652f4(NiBoneMatrixSetterI* self, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShader*)(SKD_DERIVED(BSImagespaceShader, self)->DeletingDtor(deleteFlags));
}
