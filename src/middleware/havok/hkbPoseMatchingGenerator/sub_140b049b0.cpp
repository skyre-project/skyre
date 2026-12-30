// name: hkbPoseMatchingGenerator::isValid  // src: LE_MAP (?isValid@hkbPoseMatchingGenerator@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbPoseMatchingGenerator)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b049b0: validates pose-matching bone indices (rootBone/otherBone/anotherBone/pelvis) and reports errors via sub_140aa77f0.
#include "types/hkbPoseMatchingGenerator.h"
extern "C" char hkbBlenderGenerator_isValid(void* self, void* error);  // 140b01cd0
extern "C" void* hkbVariableBindingSet_findBindingByMemberPath(void* self, const char* name);  // 140affa70
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0

struct Opaque_140b049b0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char sub_140b049b0(hkbPoseMatchingGenerator* self, Opaque_140b049b0_a2* character) {
    hkbPoseMatchingGenerator* p = self;
    if (!hkbBlenderGenerator_isValid(self, character))
        return 0;
    void* bindingSet = *(void**)((char*)p + offsetof(hkbPoseMatchingGenerator, variableBindingSet));
    bool hasRootBone = p->rootBoneIndex >= 0 || (bindingSet && hkbVariableBindingSet_findBindingByMemberPath(bindingSet, "rootBoneIndex"));
    bool hasOtherBone = p->otherBoneIndex >= 0 || (bindingSet && hkbVariableBindingSet_findBindingByMemberPath(bindingSet, "otherBoneIndex"));
    bool hasAnotherBone = p->anotherBoneIndex >= 0 || (bindingSet && hkbVariableBindingSet_findBindingByMemberPath(bindingSet, "anotherBoneIndex"));
    bool hasPelvis = p->pelvisIndex >= 0 || (bindingSet && hkbVariableBindingSet_findBindingByMemberPath(bindingSet, "pelvisIndex"));
    if (hasRootBone + hasOtherBone + hasAnotherBone + hasPelvis < 4) {
        hkStringPtr_ctor_a77f0(character, "You must specify all four bone indices.");
        return 0;
    }
    short rootBone = p->rootBoneIndex;
    if (rootBone < 0)
        return 1;
    short otherBone = p->otherBoneIndex;
    if (otherBone < 0)
        return 1;
    short anotherBone = p->anotherBoneIndex;
    if (anotherBone < 0 || (rootBone != otherBone && rootBone != anotherBone && otherBone != anotherBone))
        return 1;
    hkStringPtr_ctor_a77f0(character, "You must specify unique bone indices for the pose matching bones.");
    return 0;
}
