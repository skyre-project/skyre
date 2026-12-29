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

extern "C" void sub_140ad8720(const void* a1, int a2, hkaSkeleton* skeleton, char* a4, char* a5) {
    long long v6 = a2;
    hkString_memCpy(a5, (char*)a1, (char*)(unsigned long long)(unsigned)(0x30 * a2));
    if (a4)
        fillMissingTransforms(v6, a5, a4, (char*)skeleton->referencePose.data);
    int n = skeleton->bones.size - (int)v6;
    if (n > 0)
        hkString_memCpy((char*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)a5)[v6], (char*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)skeleton->referencePose.data)[v6],
                        (char*)(unsigned long long)(unsigned)(0x30 * n));
}
