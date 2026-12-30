// name: hkbLodUtils::initPoseFromPartialPoseLocal  // src: LE_MAP (matched by reading the code, confidence: high: copies the pose and takes the missing bones from the reference pose)
// Copies up to two 0x30-byte record blocks (conditional second copy of tail records) via sub_140aa5f70/sub_140aecd20.
#include "types/hkaSkeleton.h"

namespace {
// Struct_hkbBehaviorGraph_rootGenerator_el_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_hkbBehaviorGraph_rootGenerator_el_2 {
    unsigned char unk00[0x30];  // 00
};
}
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void fillMissingTransforms(unsigned int a, char* b, char* c, char* d);  // 140aecd20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ad8720(const void* source /* src: GUESS (high) */, int idx /* src: GUESS (low) */, hkaSkeleton* skeleton, char* filled /* src: GUESS (medium) */, char* transforms /* src: GUESS (medium) */) {
    long long count = idx;
    hkString_memCpy(transforms, (char*)source, (char*)(unsigned long long)(unsigned)(0x30 * idx));
    if (filled)
        fillMissingTransforms(count, transforms, filled, (char*)skeleton->referencePose.data);
    int n = skeleton->bones.size - (int)count;
    if (n > 0)
        hkString_memCpy((char*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)transforms)[count], (char*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)skeleton->referencePose.data)[count],
                        (char*)(unsigned long long)(unsigned)(0x30 * n));
}
