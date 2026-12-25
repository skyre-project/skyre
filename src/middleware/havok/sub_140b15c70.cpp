// name: hkbExtractRagdollPoseModifier::isValid  // src: LE_MAP (?isValid@hkbExtractRagdollPoseModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbExtractRagdollPoseModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b15c70: validates the pose-matching bone configuration (enableComputeWorldFromModel gate, three bones set and unique), reporting errors via sub_140aa77f0.
#include "types/hkbExtractRagdollPoseModifier.h"
#include <stdint.h>

extern "C" void* hkbVariableBindingSet_findBindingByMemberPath(void* self, const char* name);  // 140affa70
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0

struct Opaque_140b15c70_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char sub_140b15c70(hkbExtractRagdollPoseModifier* extractRagdollPoseModifier, Opaque_140b15c70_a2* character) {
    hkbVariableBindingSet* variableBindingSet = extractRagdollPoseModifier->variableBindingSet;
    if (!extractRagdollPoseModifier->enableComputeWorldFromModel && (!variableBindingSet || !hkbVariableBindingSet_findBindingByMemberPath(variableBindingSet, "enableComputeWorldFromModel")))
        return 1;
    bool bone0Ok = extractRagdollPoseModifier->poseMatchingBone0 >= 0 || (variableBindingSet && hkbVariableBindingSet_findBindingByMemberPath(variableBindingSet, "poseMatchingBone0"));
    bool bone1Ok = extractRagdollPoseModifier->poseMatchingBone1 >= 0 || (variableBindingSet && hkbVariableBindingSet_findBindingByMemberPath(variableBindingSet, "poseMatchingBone1"));
    bool bone2Ok = extractRagdollPoseModifier->poseMatchingBone2 >= 0 || (variableBindingSet && hkbVariableBindingSet_findBindingByMemberPath(variableBindingSet, "poseMatchingBone2"));
    int numValidBones = bone0Ok + bone1Ok + bone2Ok;
    if (numValidBones <= 0)
        return 1;
    if (numValidBones < 3) {
        hkStringPtr_ctor_a77f0(character, "You must specify all three pose matching bones.");
        return 0;
    }
    int16_t poseMatchingBone0 = extractRagdollPoseModifier->poseMatchingBone0;
    if (poseMatchingBone0 == (int16_t)-1 || poseMatchingBone0 != extractRagdollPoseModifier->poseMatchingBone1) {
        int16_t poseMatchingBone1 = extractRagdollPoseModifier->poseMatchingBone1;
        if (poseMatchingBone1 == (int16_t)-1 || poseMatchingBone1 != extractRagdollPoseModifier->poseMatchingBone2) {
            int16_t poseMatchingBone2 = extractRagdollPoseModifier->poseMatchingBone2;
            if (poseMatchingBone2 == (int16_t)-1 || poseMatchingBone2 != poseMatchingBone0)
                return 1;
        }
    }
    hkStringPtr_ctor_a77f0(character, "Each pose matching bone must be unique.");
    return 0;
}
