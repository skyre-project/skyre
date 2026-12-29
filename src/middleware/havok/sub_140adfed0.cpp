// name: hkbFootIkModifier::hkbFootIkModifier  // src: EXE (RTTI hkbFootIkModifier; constructor stores vtbl_1419e0558)
// hkbFootIkModifier::hkbFootIkModifier (ctor, sub_140adfed0)
#include "types/hkbFootIkModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0558[];

extern "C" hkbFootIkModifier* sub_140adfed0(hkbFootIkModifier* a1) {
    a1->cachedBindables.capacityAndFlags = 0x80000000;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&a1->name);
    a1->id = 0xFFFF;
    *(void**)a1 = hkbFootIkModifier_vftable;
    a1->internalLegData.data = 0;
    a1->internalLegData.size = 0;
    a1->internalLegData.capacityAndFlags = 0x80000000;
    return a1;
}
