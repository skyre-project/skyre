// name: hkbTwistModifier::hkbTwistModifier  // src: LE_MAP (??0hkbTwistModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbModifier,hkbTwistModifier)
// hkbTwistModifier copy-constructor from hkbModifier base: sets vtables, copies flag byte, inits twist state, copies member at +0x50, returns this.
#include "types/hkbTwistModifier.h"
#include "global_names.h"  // global names
extern "C" void hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e21d8[];

extern "C" hkbTwistModifier* sub_140b19440(hkbTwistModifier* self /* src: GUESS (high) */, hkbTwistModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)mod);
    *(char**)self = hkbModifier_vftable;
    self->enable = (unsigned char)mod->enable;
    *(char**)self = hkbTwistModifier_vftable;
    self->boneChainIndices.data = 0;
    self->boneChainIndices.size = 0;
    self->boneChainIndices.capacityAndFlags = 0x80000000u;
    self->parentBoneIndices.data = 0;
    self->parentBoneIndices.size = 0;
    self->parentBoneIndices.capacityAndFlags = 0x80000000u;
    hkString_memCpy((char*)&self->axisOfRotation, (char*)&mod->axisOfRotation, (char*)0x1b);
    self->userData |= 1ULL;
    return self;
}
