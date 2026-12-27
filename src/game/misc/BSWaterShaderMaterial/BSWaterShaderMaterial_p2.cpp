// BSWaterShaderMaterial: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWaterShaderMaterial.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSWaterShaderMaterial.cpp.
#include "types/BSWaterShaderMaterial.h"
// sub_14155aef0: call sub_14155a4e0(a1); if (a2 & 1) call thunk sub_1415a743c(a1, 0x180); return a1.
struct Obj;
extern "C" void BSWaterShaderMaterial_dtor_5a4e0(void* o);  // 14155a4e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14155aef0  name: BSWaterShaderMaterial::~BSWaterShaderMaterial  // src: COMMONLIB (vtable slot 0x0: ~BSWaterShaderMaterial() override)
// sub_14155aef0: call sub_14155a4e0(a1); if (a2 & 1) call thunk sub_1415a743c(a1, 0x180); return a1.
// locals: src: GUESS (confidence: medium) (named from their use)
void* BSWaterShaderMaterial::DeletingDtor(unsigned int flags) {
    SKD_FN(14155aef0);
    Obj* result = (Obj*)this;
    BSWaterShaderMaterial_dtor_5a4e0(result);
    if ((flags & 1) != 0)
        operator_delete_sized(result, 0x180u);
    return result;
}
