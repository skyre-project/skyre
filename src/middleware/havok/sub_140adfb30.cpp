// name: hkbBlendingTransitionEffect::hkbBlendingTransitionEffect  // src: EXE (RTTI hkbBlendingTransitionEffect; constructor stores vtbl_1419e2d88)
// hkbBlendingTransitionEffect::hkbBlendingTransitionEffect(this) (null-safe); returns last vtable ptr.
#include "types/hkbBlendingTransitionEffect.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e2d88[];

extern "C" void** sub_140adfb30(hkbBlendingTransitionEffect* self /* src: GUESS (high) */) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(void**)self = hkbBlendingTransitionEffect_vftable;
        self->characterPoseAtBeginningOfTransition.data = 0;
        self->characterPoseAtBeginningOfTransition.size = 0;
        self->characterPoseAtBeginningOfTransition.capacityAndFlags = 0x80000000;
        return (void**)hkbBlendingTransitionEffect_vftable;
    }
    return 0;
}
