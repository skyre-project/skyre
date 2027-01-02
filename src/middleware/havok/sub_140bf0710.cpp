// name: hkaSampleAndCombineUtils::copyReferencePose  // src: FO4_PDB (hkaSampleAndCombineUtils::copyReferencePose, exact hash of the masked bytes, unique on both sides)
// sub_140bf0710: copies a skeleton's reference pose and reference floats into pose and floats
#include "types/hkaSkeleton.h"

extern "C" void CopyReferencePose(void* pose, void* floats, const void* refPose, int numTransforms, const void* refFloats, int numFloats);  // 140bf0740

extern "C" void sub_140bf0710(void* pose /* src: GUESS (high) */, void* floats /* src: GUESS (high) */,
                              const hkaSkeleton* skeleton /* src: GUESS (high) */) {
    CopyReferencePose(pose, floats, skeleton->referencePose.data, skeleton->bones.size, skeleton->referenceFloats.data, skeleton->floatSlots.size);
}
