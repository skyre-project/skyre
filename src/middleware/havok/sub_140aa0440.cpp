// name: hkaPose::getModelSpaceAabb  // src: LE_MAP (?getModelSpaceAabb@hkaPose@@QBEXAAVhkAabb@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 1)
// The smallest box around the positions of all bones.
#include <stddef.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
struct Skeleton {
    char unk00[0x30];                   // 00
    int numBones;                       // 30
};
struct QsTransform {  // hkQsTransform
    __m128 translation;                 // 00
    __m128 rotation;                    // 10
    __m128 scale;                       // 20
};
struct Pose {  // hkaPose
    const Skeleton* skeleton;           // 00
    char unk08[0x10];                   // 08
    QsTransform* modelPose;             // 18
};
static_assert(offsetof(Skeleton, numBones) == 0x30 && offsetof(Pose, modelPose) == 0x18 && sizeof(QsTransform) == 0x30, "layout");

struct Aabb {
    __m128 min;                         // 00
    __m128 max;                         // 10
};
}  // namespace

extern "C" __m128 DAT_141867480;  // the largest number (3.40282e+38), four times
extern "C" __m128 DAT_141867490;  // and the smallest
extern "C" void hkaPose_syncModelSpace(Pose* self);  // 140a9f4e0: hkaPose::syncModelSpace

extern "C" void sub_140aa0440(Pose* self, Aabb* aabbOut /* name src: FO4_PDB */) {
    aabbOut->min = kVec4_3p40282e38;
    aabbOut->max = kVec4_Neg3p40282e38;
    const int numBones = self->skeleton->numBones;
    hkaPose_syncModelSpace(self);
    for (int i = 0; i < numBones; ++i) {
        const __m128& position = self->modelPose[i].translation;
        aabbOut->min = _mm_min_ps(aabbOut->min, position);
        aabbOut->max = _mm_max_ps(aabbOut->max, position);
    }
}
