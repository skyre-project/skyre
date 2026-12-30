// name: hkbGetUpModifier::hkbGetUpModifier  // src: EXE (RTTI hkbGetUpModifier; constructor stores vtbl_1419e0830)
// hkbGetUpModifier::hkbGetUpModifier() -- zero-init fields, base then derived vtable, member ctor at +0x38
#include "types/hkbGetUpModifier.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0830[];

extern "C" hkbGetUpModifier* sub_140b0fd50(hkbGetUpModifier* self /* src: GUESS (high) */) {
    *(int*)&self->memSizeAndFlags = 0x1FFFF;
    self->variableBindingSet = nullptr;
    self->cachedBindables.data = nullptr;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    *(unsigned char*)&self->enable = 1;
    *(void**)self = hkbGetUpModifier_vftable;
    (*(__m128*)&self->groundNormal.x) = _mm_setzero_ps();
    *(long long*)&self->duration = 0x3F800000;
    *(unsigned short*)&self->rootBoneIndex = 0xFFFF;
    *(unsigned short*)&self->otherBoneIndex = 0xFFFF;
    *(unsigned short*)&self->anotherBoneIndex = 0xFFFF;
    *(long long*)&self->timeSinceBegin = 0;
    *(unsigned char*)&self->initNextModify = 0;
    return self;
}
