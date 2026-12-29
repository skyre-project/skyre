// name: hkbGetHandleOnBoneModifier::hkbGetHandleOnBoneModifier_140b0f810  // src: EXE (constructor, RTTI: sets the vtable of hkbGetHandleOnBoneModifier after hkbNode and the reference count)
#include "types/hkbGetHandleOnBoneModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0720[];

extern "C" hkbGetHandleOnBoneModifier* sub_140b0f810(hkbGetHandleOnBoneModifier* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1ffff;
    a1->variableBindingSet = nullptr;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    *(void**)&a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = 0xffff;
    a1->cloneState = 0;
    *(unsigned char*)&a1->enable = 1;
    *(void**)a1 = hkbGetHandleOnBoneModifier_vftable;
    a1->handleOut = nullptr;
    hkStringPtr_ctor_a76c0((char*)&a1->localFrameName);
    *(unsigned short*)&a1->ragdollBoneIndex = 0xffff;
    *(unsigned short*)&a1->animationBoneIndex = 0xffff;
    return a1;
}
