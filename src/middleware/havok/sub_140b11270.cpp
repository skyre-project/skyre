// name: hkbHandIkModifier::hkbHandIkModifier_140b11270  // src: EXE (constructor, RTTI: sets the vtable of hkbHandIkModifier after hkbNode and the reference count)
// sub_140b11270: hkbHandIkModifier constructor (hkbNode base init, sub-object at +0x38, derived fields)
#include "types/hkbHandIkModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0cb0[];

extern "C" hkbHandIkModifier* sub_140b11270(hkbHandIkModifier* a1) {
    *(int*)&a1->memSizeAndFlags = 0x1ffff;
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
    *(void**)a1 = hkbHandIkModifier_vftable;
    a1->hands.data = 0;
    a1->hands.size = 0;
    a1->hands.capacityAndFlags = 0x80000000;
    a1->fadeInOutCurve = 0;
    a1->internalHandData.data = 0;
    a1->internalHandData.size = 0;
    a1->internalHandData.capacityAndFlags = 0x80000000;
    return a1;
}
