// name: hkbTwistModifier::hkbTwistModifier(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkbTwistModifier_getVtable, sets the vtables on the way to hkbTwistModifier's)
// sub_140ae0100: hkbTwistModifier constructor (hkbNode base init, field defaults, returns this)
#include "types/hkbTwistModifier.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e21d8[];

extern "C" hkbTwistModifier* sub_140ae0100(hkbTwistModifier* self /* src: GUESS (high) */) {
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);
    self->id = 0xFFFF;
    *(void**)self = hkbTwistModifier_vftable;
    self->boneChainIndices.data = 0;
    self->boneChainIndices.size = 0;
    self->boneChainIndices.capacityAndFlags = 0x80000000u;
    self->parentBoneIndices.data = 0;
    self->parentBoneIndices.size = 0;
    self->parentBoneIndices.capacityAndFlags = 0x80000000u;
    self->userData |= 1ULL;
    return self;
}
