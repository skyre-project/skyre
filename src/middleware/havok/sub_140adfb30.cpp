// name: hkbBlendingTransitionEffect::hkbBlendingTransitionEffect  // src: EXE (RTTI hkbBlendingTransitionEffect; constructor stores vtbl_1419e2d88)
// hkbBlendingTransitionEffect::hkbBlendingTransitionEffect(this) (null-safe); returns last vtable ptr.
#include "types/hkbBlendingTransitionEffect.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e2d88[];

extern "C" void** sub_140adfb30(hkbBlendingTransitionEffect* a1) {
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(void**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->id = 0xFFFF;
        *(void**)a1 = hkbBlendingTransitionEffect_vftable;
        a1->characterPoseAtBeginningOfTransition.data = 0;
        a1->characterPoseAtBeginningOfTransition.size = 0;
        a1->characterPoseAtBeginningOfTransition.capacityAndFlags = 0x80000000;
        return (void**)hkbBlendingTransitionEffect_vftable;
    }
    return 0;
}
