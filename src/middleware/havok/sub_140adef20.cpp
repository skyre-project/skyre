// name: hkbKeyframeBonesModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325eff0 "hkbKeyframeBonesModifier": finish function)
// sub_140adef20: hkbKeyframeBonesModifier-style constructor (null-checked), returns derived vtable
#include "types/hkbKeyframeBonesModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1648[];

extern "C" void** sub_140adef20(hkbKeyframeBonesModifier* self /* src: GUESS (high) */) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000u;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(char**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->userData |= 1ULL;
        self->id = 0xFFFF;
        *(char**)self = hkbKeyframeBonesModifier_vftable;
        return (void**)hkbKeyframeBonesModifier_vftable;
    }
    return nullptr;
}
