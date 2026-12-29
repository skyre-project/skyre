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

extern "C" hkbComputeDirectionModifier* sub_140b06940(hkbComputeDirectionModifier* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1FFFF;
    a1->variableBindingSet = 0;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = 0xFFFF;
    a1->cloneState = 0;
    a1->enable = 1;
    *(void**)a1 = hkbComputeDirectionModifier_vftable;
    (*(__m128*)&a1->pointIn.x) = *(__m128*)kVec4_Zero_copy2;
    (*(__m128*)&a1->pointOut.x) = *(__m128*)kVec4_Zero_copy2;
    *(unsigned long long*)&a1->groundAngleOut = 0;
    *(unsigned long long*)&a1->verticalOffset = 0;
    *(unsigned short*)&a1->computeOnlyOnce = 0;
    return a1;
}
