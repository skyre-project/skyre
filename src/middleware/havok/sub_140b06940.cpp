// name: hkbComputeDirectionModifier::hkbComputeDirectionModifier_140b06940  // src: EXE (constructor, RTTI: sets the vtable of hkbComputeDirectionModifier after hkbNode and the reference count)
// sub_140b06940: hkbComputeDirectionModifier constructor (inline field init, member ctor at +0x38)
#include "types/hkbComputeDirectionModifier.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df238[];
extern "C" char DAT_1419ba670[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0

extern "C" hkbComputeDirectionModifier* sub_140b06940(hkbComputeDirectionModifier* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    self->variableBindingSet = 0;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    self->enable = 1;
    *(void**)self = hkbComputeDirectionModifier_vftable;
    (*(__m128*)&self->pointIn.x) = *(__m128*)kVec4_Zero_copy2;
    (*(__m128*)&self->pointOut.x) = *(__m128*)kVec4_Zero_copy2;
    *(unsigned long long*)&self->groundAngleOut = 0;
    *(unsigned long long*)&self->verticalOffset = 0;
    *(unsigned short*)&self->computeOnlyOnce = 0;
    return self;
}
