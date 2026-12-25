// name: hkbPoweredRagdollControlsModifier::isValid  // src: LE_MAP (?isValid@hkbPoweredRagdollControlsModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbPoweredRagdollControlsModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b16bf0: validate worldFromModelModeData pose-matching bones and bones/boneWeights exclusivity
#include "types/hkbPoweredRagdollControlsModifier.h"
#include "types/hkbBoneWeightArray.h"
#include "types/hkbBoneIndexArray.h"
extern "C" void* hkbVariableBindingSet_findBindingByMemberPath(void* self, const char* name);  // 140affa70
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0

struct Opaque_140b16bf0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" bool sub_140b16bf0(hkbPoweredRagdollControlsModifier* self, Opaque_140b16bf0_a2* character) {
    hkbVariableBindingSet* variableBindingSet = self->variableBindingSet;
    if ((char)self->worldFromModelModeData.mode == 2) {
        bool bone0Ok = (short)self->worldFromModelModeData.poseMatchingBone0 >= 0 || (variableBindingSet && hkbVariableBindingSet_findBindingByMemberPath(variableBindingSet, "worldFromModelModeData/poseMatchingBone0"));
        bool bone1Ok = (short)self->worldFromModelModeData.poseMatchingBone1 >= 0 || (variableBindingSet && hkbVariableBindingSet_findBindingByMemberPath(variableBindingSet, "worldFromModelModeData/poseMatchingBone1"));
        bool bone2Ok = (short)self->worldFromModelModeData.poseMatchingBone2 >= 0 || (variableBindingSet && hkbVariableBindingSet_findBindingByMemberPath(variableBindingSet, "worldFromModelModeData/poseMatchingBone2"));
        if (bone0Ok + bone1Ok + bone2Ok < 3) {
            hkStringPtr_ctor_a77f0(character, "You must specify all three pose matching bones.");
            return 0;
        }
        unsigned short w78 = self->worldFromModelModeData.poseMatchingBone0;
        unsigned short w7a = self->worldFromModelModeData.poseMatchingBone1;
        unsigned short w7c = self->worldFromModelModeData.poseMatchingBone2;
        if ((w78 != 0xFFFF && w78 == w7a) ||
            (w7a != 0xFFFF && w7a == w7c) ||
            (w7c != 0xFFFF && w7c == w78)) {
            hkStringPtr_ctor_a77f0(character, "Each pose matching bone must be unique.");
            return 0;
        }
    }
    hkbBoneIndexArray* bones = self->bones;
    bool isSet = (bones && bones->boneIndices.size > 0) || (variableBindingSet && hkbVariableBindingSet_findBindingByMemberPath(variableBindingSet, "bones"));
    hkbBoneWeightArray* boneWeights = self->boneWeights;
    bool hasWeights = (boneWeights && boneWeights->boneWeights.size > 0) || (variableBindingSet && hkbVariableBindingSet_findBindingByMemberPath(variableBindingSet, "boneWeights"));
    if (isSet && hasWeights) {
        hkStringPtr_ctor_a77f0(character, "You cannot specify both m_bones and m_boneWeights.  Note that m_boneWeights is deprecated.");
        return 0;
    }
    return 1;
}
