// name: BSWaterShader::~BSWaterShader`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSWaterShader's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_14154f9d0 = BSWaterShader::~BSWaterShader)
// Adjustor thunk (-0x10) to scalar deleting destructor sub_14154f9d0
#include "types/BSWaterShader.h"
#include "skd_derived.h"

extern "C" BSWaterShader* sub_14154f9b8(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSWaterShader*)(SKD_DERIVED(BSWaterShader, subobject)->DeletingDtor(deleteFlags));
}
