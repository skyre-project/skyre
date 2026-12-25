// name: SetBoneNodeTransforms  // src: GUESS (confidence: high) (BShkbAnimationGraph calls it with a pose and its bone nodes)
// Gives the nodes of a skeleton the pose of its bones: a rotation matrix for each quaternion, and the translation.
#include "havok_simd.h"
#include "types/BSFlattenedBoneTree.h"
#include "types/NiAVObject.h"

namespace {
struct BoneNode {  // of BShkbAnimationGraph::boneNodes
    NiAVObject* node;                   // 00  the bone itself, or the flattened tree that has it
    int indexInTree;                    // 08  negative: no tree
    unsigned int pad0C;                 // 0C
};
struct FlattenedBone {  // an entry of BSFlattenedBoneTree::boneEntries
    clib::NiTransform local;            // 00
    unsigned char unk34[0x70 - 0x34];   // 34
    NiAVObject* node;                   // 70  null if the bone has no node of its own
    unsigned char unk78[8];             // 78
};
static_assert(offsetof(FlattenedBone, node) == 0x70 && sizeof(FlattenedBone) == 0x80, "FlattenedBone layout");

__forceinline clib::NiTransform& LocalTransform(const BoneNode& bone) {
    if (bone.indexInTree < 0) return bone.node->local;
    auto* tree = static_cast<BSFlattenedBoneTree*>(bone.node);
    FlattenedBone& entry = ((FlattenedBone*)tree->boneEntries)[bone.indexInTree];
    return entry.node ? entry.node->local : entry.local;
}

__forceinline void SetRotation(clib::NiMatrix3& matrix, const clib::hkQuaternionf& q) {
    const float lengthSquared = ((q.x * q.x + q.w * q.w) + q.y * q.y) + q.z * q.z;
    const float inverseLength = 1.0f / hksimd::Sqrt(lengthSquared);
    const float x = inverseLength * q.x, y = inverseLength * q.y, z = inverseLength * q.z, w = inverseLength * q.w;
    const float xx = (x + x) * x, xw = (x + x) * w;
    const float yx = (y + y) * x, yw = (y + y) * w, yy = (y + y) * y;
    const float zx = (z + z) * x, zw = (z + z) * w, zz = (z + z) * z, zy = (z + z) * y;
    auto& m = matrix.entry;
    m[0][0] = 1.0f - (zz + yy);
    m[0][1] = yx - zw;
    m[0][2] = zx + yw;
    m[1][0] = yx + zw;
    m[1][1] = 1.0f - (zz + xx);
    m[1][2] = zy - xw;
    m[2][0] = zx - yw;
    m[2][1] = zy + xw;
    m[2][2] = 1.0f - (yy + xx);
}
}  // namespace

// A negative number means all nodes.
extern "C" void sub_140bdfa20(const clib::hkQsTransformf* pose, const clib::BSTArray<BoneNode>* nodes, int numBones) {
    const int numNodes = (int)nodes->size;
    const int count = numBones < 0 || numBones > numNodes ? numNodes : numBones;
    for (int i = 0; i < count; ++i) {
        const BoneNode& bone = nodes->items[i];
        if (!bone.node) continue;
        clib::NiTransform& local = LocalTransform(bone);
        SetRotation(local.rotate, pose[i].rotation);
        local.translate.x = pose[i].translation.x;
        local.translate.y = pose[i].translation.y;
        local.translate.z = pose[i].translation.z;
    }
}
