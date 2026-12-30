// name: BShkbAnimationGraph::CalculateBoneCount  // src: GUESS (confidence: medium) (the result goes to unk240, the number of bones to animate; picked by the distance to the camera and the model's scale)
// How many bones of a character to animate: fewer the further it is from a point (if the caller wants that), but not more
// than the caller's limit. Also says whether a level of detail was used, and which flag that level has.
#include <stddef.h>
#include "types/BShkbAnimationGraph.h"
#include "types/BSFadeNode.h"
#include "global_names.h"  // global names

extern "C" float DAT_1420c5a70;  // a game setting: the distances below are for this scale

struct DetailLevel {
    float minDistanceSquared;           // 00
    unsigned short boneCount;           // 04
    unsigned char flag;                 // 06
};
static_assert(sizeof(DetailLevel) == 8, "DetailLevel layout");

struct FlattenedBone {  // an entry of BSFlattenedBoneTree::boneEntries
    char unk00[0x34];
    clib::NiTransform world;  // 34
    char unk68[8];
    NiAVObject* node;  // 70  null if the bone has no node of its own
    char unk78[8];
};
static_assert(sizeof(FlattenedBone) == 0x80, "FlattenedBone layout");

struct BoneNode {
    NiAVObject* node;                   // 00  the bone, or the flattened tree that holds it
    int indexInTree;                    // 08  negative: not in a tree
};
struct FlattenedBoneTree {
    char unk000[0x130];
    FlattenedBone* bones;  // 130
};
struct Skeleton {
    char unk00[0x30];
    int boneCount;  // 30
};
struct CharacterSetup {
    char unk00[0x20];
    Skeleton* animationSkeleton;  // 20
};

static __forceinline const clib::NiTransform& WorldTransform(const BoneNode& bone) {
    if (bone.indexInTree < 0)
        return bone.node->world;
    const FlattenedBone& entry = ((FlattenedBoneTree*)bone.node)->bones[bone.indexInTree];
    return entry.node ? entry.node->world : entry.world;
}

static __forceinline float Square(float x) { return x * x; }

// Is the first bone outside the sphere around the model?
static __forceinline bool HasLeftBounds(const BShkbAnimationGraph* self, const NiAVObject* model) {
    if (!self->boneNodes.size)
        return false;
    const BoneNode& bone = *(const BoneNode*)self->boneNodes.data;
    if (!bone.node)
        return false;
    const float* position = (const float*)&WorldTransform(bone).translate;
    const float* center = (const float*)&model->worldBound.center;
    const float distanceSquared = Square(position[1] - center[1]) + Square(position[0] - center[0]) + Square(position[2] - center[2]);
    return distanceSquared > Square(model->worldBound.radius);
}

extern "C" unsigned short sub_140bcc2c0(BShkbAnimationGraph* self, const float* viewPosition, bool useDetailLevels, unsigned char* levelFlag,
                                        unsigned short maxBones) {
    const unsigned short allBones = (unsigned short)self->boneNodes.size;
    const int skeletonBones = ((CharacterSetup*)self->characterInstance.unk50)->animationSkeleton->boneCount;
    const unsigned short limit = maxBones < allBones ? maxBones : allBones;
    const NiAVObject* model = (const NiAVObject*)self->rootNode;
    *levelFlag = 0;

    if (!model || !useDetailLevels)
        return limit == 0 && model && HasLeftBounds(self, model) ? 1 : limit;

    *levelFlag = 1;
    unsigned short boneCount = (unsigned short)skeletonBones < allBones ? (unsigned short)skeletonBones : allBones;
    if (!viewPosition)
        return boneCount;

    const float* position = (const float*)&model->world.translate;
    const float scale = fBoneLODDistanceScale_Animation / model->local.scale;
    const float distanceSquared = (Square(position[1] - viewPosition[1]) + Square(position[0] - viewPosition[0])) * Square(scale);
    const DetailLevel* levels = (const DetailLevel*)self->boneDetailLevels.data;
    for (unsigned int i = 0; i < self->boneDetailLevels.size && distanceSquared > levels[i].minDistanceSquared; ++i) {
        boneCount = levels[i].boneCount > limit ? levels[i].boneCount : limit;
        *levelFlag = levels[i].flag;
    }
    return boneCount;
}
