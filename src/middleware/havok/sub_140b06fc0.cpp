// name: hkbDampingModifier::hkbDampingModifier_140b06fc0  // src: EXE (constructor, RTTI: sets the vtable of hkbDampingModifier after hkbNode and the reference count)
#include "types/hkbDampingModifier.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df728[];
extern "C" char DAT_1419ba670[];

extern "C" char* sub_140b06fc0(hkbDampingModifier* a) {
    *(unsigned int*)&a->memSizeAndFlags = 0x1FFFF;
    *(unsigned long long*)&a->variableBindingSet = 0;
    *(unsigned long long*)&a->cachedBindables.data = 0;
    *(unsigned int*)&a->cachedBindables.size = 0;
    *(unsigned int*)&a->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&a->areBindablesCached = 0;
    (*(void**)a) = hkbNode_vftable;
    a->userData = 0;
    hkStringPtr_ctor_a76c0((char*)(unsigned char*)&a->name);
    a->id = 0xFFFF;
    *(unsigned char*)&a->cloneState = 0;
    *(unsigned char*)&a->enable = 1;
    (*(void**)a) = hkbDampingModifier_vftable;
    *(unsigned int*)&a->kP = 0x3E4CCCCD;
    *(unsigned int*)&a->kI = 0x3C75C28F;
    *(unsigned int*)&a->kD = 0xBDCCCCCD;
    *(unsigned short*)&a->enableScalarDamping = 1;
    *(unsigned long long*)&a->rawValue = 0;
    (*(__m128*)(unsigned char*)&a->rawVector) = *(__m128*)kVec4_Zero_copy2;
    (*(__m128*)(unsigned char*)&a->dampedVector) = *(__m128*)kVec4_Zero_copy2;
    (*(__m128*)(unsigned char*)&a->vecErrorSum) = *(__m128*)kVec4_Zero_copy2;
    (*(__m128*)(unsigned char*)&a->vecPreviousError) = *(__m128*)kVec4_Zero_copy2;
    a->userData |= 1;
    *(unsigned long long*)&a->errorSum = 0;
    return (char*)a;
}
