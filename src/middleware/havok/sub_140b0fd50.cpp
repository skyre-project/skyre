// name: hkbGetUpModifier::hkbGetUpModifier  // src: EXE (RTTI hkbGetUpModifier; constructor stores vtbl_1419e0830)
// hkbGetUpModifier::hkbGetUpModifier() -- zero-init fields, base then derived vtable, member ctor at +0x38
#include "types/hkbGetUpModifier.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0830[];

extern "C" hkbGetUpModifier* sub_140b0fd50(hkbGetUpModifier* a1) {
    *(int*)&a1->memSizeAndFlags = 0x1FFFF;
    a1->variableBindingSet = nullptr;
    a1->cachedBindables.data = nullptr;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = 0xFFFF;
    a1->cloneState = 0;
    *(unsigned char*)&a1->enable = 1;
    *(void**)a1 = hkbGetUpModifier_vftable;
    (*(__m128*)&a1->groundNormal.x) = _mm_setzero_ps();
    *(long long*)&a1->duration = 0x3F800000;
    *(unsigned short*)&a1->rootBoneIndex = 0xFFFF;
    *(unsigned short*)&a1->otherBoneIndex = 0xFFFF;
    *(unsigned short*)&a1->anotherBoneIndex = 0xFFFF;
    *(long long*)&a1->timeSinceBegin = 0;
    *(unsigned char*)&a1->initNextModify = 0;
    return a1;
}
