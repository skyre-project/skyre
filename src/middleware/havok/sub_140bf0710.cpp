// name: hkaSampleAndCombineUtils::copyReferencePose  // src: FO4_PDB (hkaSampleAndCombineUtils::copyReferencePose, exact hash of the masked bytes, unique on both sides)
// sub_140bf0710: copies a skeleton's reference pose and reference floats into pose and floats

namespace {
// Struct_140bf0710_skeleton: the skeleton as this function reads it, size is the known prefix; src: SHAPE (class not known)
struct Struct_140bf0710_skeleton {
    unsigned char _pad_0[0x30];
    int numBones;  // 30  // src: GUESS (confidence: high) (the count of reference transforms)
    unsigned char _pad_34[0x4];
    const void* referencePose;  // 38  // src: GUESS (confidence: high)
    unsigned char _pad_40[0x8];
    const void* referenceFloats;  // 48  // src: GUESS (confidence: high)
    unsigned char _pad_50[0x10];
    int numFloatSlots;  // 60  // src: GUESS (confidence: high) (the count of reference floats)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140bf0710_skeleton) == 0x68, "Struct_140bf0710_skeleton layout");
}
extern "C" void CopyReferencePose(void* pose, void* floats, const void* refPose, int numTransforms, const void* refFloats, int numFloats);  // 140bf0740

extern "C" void sub_140bf0710(void* pose /* src: GUESS (high) */, void* floats /* src: GUESS (high) */,
                              const Struct_140bf0710_skeleton* skeleton /* src: GUESS (high) */) {
    CopyReferencePose(pose, floats, skeleton->referencePose, skeleton->numBones, skeleton->referenceFloats, skeleton->numFloatSlots);
}
