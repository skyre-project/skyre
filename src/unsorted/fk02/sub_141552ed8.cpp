// name: BSSkyShader::~BSSkyShader`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSSkyShader's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141552ef0 = BSSkyShader::~BSSkyShader)
// sub_141552ed8: adjustor thunk (-0x10) to scalar deleting destructor sub_141552ef0
#include "types/BSSkyShader.h"
#include "skd_derived.h"

extern "C" BSSkyShader* sub_141552ed8(NiBoneMatrixSetterI* self, unsigned flags) {
    return (BSSkyShader*)SKD_DERIVED(BSSkyShader, self)->DeletingDtor(flags);
}
