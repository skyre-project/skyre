// name: hkbGetHandleOnBoneModifier::hkbGetHandleOnBoneModifier  // src: LE_MAP (??0hkbGetHandleOnBoneModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbGetHandleOnBoneModifier,hkbModifier)
// hkbGetHandleOnBoneModifier copy constructor (sub_140b0f8a0): base copy, vtables, member copy, word fields.
#include "types/hkbGetHandleOnBoneModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e0720[];
extern "C" void* hkStringPtr_ctor_a7740(unsigned long long* out, unsigned long long* src);  // 140aa7740
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30

extern "C" hkbGetHandleOnBoneModifier* sub_140b0f8a0(hkbGetHandleOnBoneModifier* self, hkbGetHandleOnBoneModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)mod);
    *(void**)self = hkbModifier_vftable;
    self->enable = (unsigned char)mod->enable;
    *(void**)self = hkbGetHandleOnBoneModifier_vftable;
    self->handleOut = 0;
    hkStringPtr_ctor_a7740((unsigned long long*)&self->localFrameName, (unsigned long long*)&mod->localFrameName);
    self->ragdollBoneIndex = (unsigned short)mod->ragdollBoneIndex;
    self->animationBoneIndex = (unsigned short)mod->animationBoneIndex;
    return self;
}
