// name: hkbExtractRagdollPoseModifier::hkbExtractRagdollPoseModifier  // src: LE_MAP (??0hkbExtractRagdollPoseModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbExtractRagdollPoseModifier,hkbModifier)
#include "types/hkbExtractRagdollPoseModifier.h"
#include "global_names.h"  // global names
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e1538[];

extern "C" hkbExtractRagdollPoseModifier* sub_140b15bf0(hkbExtractRagdollPoseModifier* a1, hkbExtractRagdollPoseModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)a1, (char*)mod);
    *(char**)a1 = hkbModifier_vftable;
    a1->enable = (unsigned char)mod->enable;
    *(char**)a1 = hkbExtractRagdollPoseModifier_vftable;
    a1->poseMatchingBone0 = (unsigned short)mod->poseMatchingBone0;
    a1->poseMatchingBone1 = (unsigned short)mod->poseMatchingBone1;
    a1->poseMatchingBone2 = (unsigned short)mod->poseMatchingBone2;
    a1->enableComputeWorldFromModel = (unsigned char)mod->enableComputeWorldFromModel;
    return a1;
}
