// name: hkbKeyframeBonesModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325eff0 "hkbKeyframeBonesModifier": finish function)
// sub_140adef20: hkbKeyframeBonesModifier-style constructor (null-checked), returns derived vtable
#include "types/hkbKeyframeBonesModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1648[];

extern "C" void** sub_140adef20(hkbKeyframeBonesModifier* a1) {
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000u;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(char**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->userData |= 1ULL;
        a1->id = 0xFFFF;
        *(char**)a1 = hkbKeyframeBonesModifier_vftable;
        return (void**)hkbKeyframeBonesModifier_vftable;
    }
    return nullptr;
}
