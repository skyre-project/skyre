// name: hkbExtractRagdollPoseModifier::hkbExtractRagdollPoseModifier  // src: EXE (RTTI hkbExtractRagdollPoseModifier; constructor stores vtbl_1419e1538)
// hkbExtractRagdollPoseModifier::hkbExtractRagdollPoseModifier (sub_140adee80): ctor, returns this or null
#include "types/hkbExtractRagdollPoseModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1538[];

extern "C" void** sub_140adee80(hkbExtractRagdollPoseModifier* self /* src: GUESS (high) */) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000u;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(void**)self = hkbExtractRagdollPoseModifier_vftable;
        return (void**)hkbExtractRagdollPoseModifier_vftable;
    }
    return 0;
}
