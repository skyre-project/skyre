// BGSShaderParticleGeometryData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSShaderParticleGeometryData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSShaderParticleGeometryData.cpp.
#include "types/BGSShaderParticleGeometryData.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// sub_1402a0a20  name: BGSShaderParticleGeometryData::~BGSShaderParticleGeometryData  // src: GUESS (confidence: medium) (Vtable-guarded teardown, clears member, calls member and base cleanup helpers; destructor shape)
// sub_1402a0a20: if (*a1) { ed0(a1); a1->+0x10 = 0; } ca0(a1+0x10); return f30(a1);
void BGSShaderParticleGeometryData::Destruct_1402a0a20() {
    SKD_FN(1402a0a20);
    try {
        // vtable slot set: run the teardown helper and clear formFlags before the second helper
        if ((*(BGSShaderParticleGeometryData_vtbl**)(this))) {
            BSTArrayHeapAllocator_Deallocate(this);
            this->formFlags = 0;
            BSTArrayBase_dtor_e0ca0(&this->formFlags);
        } else {
            BSTArrayBase_dtor_e0ca0(&this->formFlags);
        }
        BSTArrayHeapAllocator_dtor(this);
    } catch (...) {
        throw;
    }
}
