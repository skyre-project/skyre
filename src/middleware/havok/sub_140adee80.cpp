// name: hkbExtractRagdollPoseModifier::hkbExtractRagdollPoseModifier  // src: EXE (RTTI hkbExtractRagdollPoseModifier; constructor stores vtbl_1419e1538)
// hkbExtractRagdollPoseModifier::hkbExtractRagdollPoseModifier (sub_140adee80): ctor, returns this or null
#include "types/hkbExtractRagdollPoseModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1538[];

extern "C" void** sub_140adee80(hkbExtractRagdollPoseModifier* a1) {
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000u;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(void**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->id = 0xFFFF;
        *(void**)a1 = hkbExtractRagdollPoseModifier_vftable;
        return (void**)hkbExtractRagdollPoseModifier_vftable;
    }
    return 0;
}
