// name: hkbTransformVectorModifier::hkbTransformVectorModifier_140b19180  // src: EXE (constructor, RTTI: sets the vtable of hkbTransformVectorModifier after hkbNode and the reference count)
// sub_140b19180: constructs hkbTransformVectorModifier
#include "types/hkbTransformVectorModifier.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char vtbl_1419c0800[];
extern "C" char vtbl_1419e2050[];
extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_1419ba810;

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0

extern "C" hkbTransformVectorModifier* sub_140b19180(hkbTransformVectorModifier* self) {
    *(uint32_t*)&self->memSizeAndFlags = 0x1FFFF;
    self->variableBindingSet = 0;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    self->areBindablesCached = 0;
    self->userData = 0;
    *(void**)self = vtbl_1419c0800;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    self->enable = 1;
    *(void**)self = vtbl_1419e2050;
    (*(__m128*)&self->rotation.x) = kVec4_0_0_0_1_copy3;
    (*(__m128*)&self->translation.x) = kVec4_Zero_copy2;
    (*(__m128*)&self->vectorIn.x) = kVec4_Zero_copy2;
    (*(__m128*)&self->vectorOut.x) = kVec4_Zero_copy2;
    *(uint32_t*)&self->rotateOnly = 0x10000;
    return self;
}
