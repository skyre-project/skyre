// name: hkbTwistModifier::hkbTwistModifier(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkbTwistModifier_getVtable, sets the vtables on the way to hkbTwistModifier's)
// sub_140ae0100: hkbTwistModifier constructor (hkbNode base init, field defaults, returns this)
#include "types/hkbTwistModifier.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e21d8[];

extern "C" hkbTwistModifier* sub_140ae0100(hkbTwistModifier* a1) {
    a1->cachedBindables.capacityAndFlags = 0x80000000u;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&a1->name);
    a1->id = 0xFFFF;
    *(void**)a1 = hkbTwistModifier_vftable;
    a1->boneChainIndices.data = 0;
    a1->boneChainIndices.size = 0;
    a1->boneChainIndices.capacityAndFlags = 0x80000000u;
    a1->parentBoneIndices.data = 0;
    a1->parentBoneIndices.size = 0;
    a1->parentBoneIndices.capacityAndFlags = 0x80000000u;
    a1->userData |= 1ULL;
    return a1;
}
