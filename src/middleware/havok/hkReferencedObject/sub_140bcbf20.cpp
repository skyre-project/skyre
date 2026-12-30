// name: BShkbAnimationGraph::SetBoneNodeTransforms_FromRecord  // src: GUESS (confidence: low) (gives the pose at +0xC0 and the bone nodes at +0x160 to SetBoneNodeTransforms)
// sub_140bcbf20: if a2 != 0, forwards this+0xC0 lookup result and this+0x160 with a2 to sub_140bdfa20; returns a2.
#include <windows.h>

namespace {
// Struct_140bcbf20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcbf20_a1 {
    unsigned char _pad_0[0xC0];
    unsigned char character[0xA0];          // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char boneNodes[0x8];          // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bcbf20_a1) == 0x168, "Struct_140bcbf20_a1 layout");
}
extern "C" void* hkbCharacter_accessPoseLocal(char* self);  // 140ad7d00
extern "C" void SetBoneNodeTransforms(void* a, char* b, int);  // 140bdfa20
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned short sub_140bcbf20(Struct_140bcbf20_a1* self /* src: GUESS (medium) */, unsigned short numBones /* src: GUESS (medium) */) {
    if (numBones) {
        void* pose = hkbCharacter_accessPoseLocal((char*)&self->character);
        SetBoneNodeTransforms(pose, (char*)&self->boneNodes, numBones);
    }
    return numBones;
}
