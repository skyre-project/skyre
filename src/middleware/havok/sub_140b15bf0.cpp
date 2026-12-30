// name: hkbExtractRagdollPoseModifier::hkbExtractRagdollPoseModifier  // src: LE_MAP (??0hkbExtractRagdollPoseModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbExtractRagdollPoseModifier,hkbModifier)
#include "types/hkbExtractRagdollPoseModifier.h"
#include "global_names.h"  // global names
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e1538[];

extern "C" hkbExtractRagdollPoseModifier* sub_140b15bf0(hkbExtractRagdollPoseModifier* self /* src: GUESS (high) */, hkbExtractRagdollPoseModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)mod);
    *(char**)self = hkbModifier_vftable;
    self->enable = (unsigned char)mod->enable;
    *(char**)self = hkbExtractRagdollPoseModifier_vftable;
    self->poseMatchingBone0 = (unsigned short)mod->poseMatchingBone0;
    self->poseMatchingBone1 = (unsigned short)mod->poseMatchingBone1;
    self->poseMatchingBone2 = (unsigned short)mod->poseMatchingBone2;
    self->enableComputeWorldFromModel = (unsigned char)mod->enableComputeWorldFromModel;
    return self;
}
