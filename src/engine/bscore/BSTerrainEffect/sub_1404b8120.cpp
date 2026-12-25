// name: BSTerrainEffect::AddBones  // src: GUESS (confidence: medium) (fills the two lists of BoneAdjustment of the effect from the skinned geometry of its model)
// sub_1404b8120: finds the first geometry with a skin below `object` and makes a record for each of its bones, so that the effect
// can fit itself to the ground. With a single bone, the record goes to the second list and is for the parent of the bone.
// Always returns 0: the search through the children never ends early.
#include "bst_array_push.h"
#include "types/BSGeometry.h"
#include "types/NiNode.h"
#include "types/NiSkinData.h"
#include "types/NiSkinInstance.h"
#include "global_names.h"  // global names

extern "C" unsigned char BSTArrayBase_SetAllocSize(void* base, void* functor, unsigned int size, unsigned int newSize, int elementSize);  // 140ce0c10: BSTArrayBase::SetAllocSize

extern "C" const float DAT_1420ced98[];  // NiMatrix3::IDENTITY

namespace {
struct Rotation {  // NiMatrix3
    float entry[9];
};

struct BoneAdjustment {  // BSTerrainEffect::BoneAdjustment  src: COMMONLIB; fields src: SHAPE
    Rotation rotation;  // 00  // src: GUESS (confidence: medium)
    int _pad_24;
    NiAVObject* bone;                   // 28  // src: GUESS (confidence: high)
    float height;                       // 30  // src: GUESS (confidence: low) (begins as 0)
    int _pad_34;
};
static_assert(sizeof(BoneAdjustment) == 0x38, "BoneAdjustment layout");

typedef clib::BSTArray<BoneAdjustment> AdjustmentList;

struct AdjustmentLists {  // src: SHAPE
    AdjustmentList* bones;              // 00  // src: GUESS (confidence: medium)
    AdjustmentList* single;             // 08  // src: GUESS (confidence: medium)
};

__forceinline void AddBone(AdjustmentList* list, NiAVObject* bone) {
    unsigned int index;
    {
        bstarray::AllocatorFunctor functor(vtbl_1417e16e8, list);
        index = BSTArrayBase_AddUninitialized(&list->size, &functor, list->capacity, sizeof(BoneAdjustment));
    }
    if (index == bstarray::kNoMemory)
        return;
    BoneAdjustment& added = list->items[index];
    added.rotation = *(const Rotation*)NiMatrix3_IDENTITY;
    added.bone = bone;
    added.height = 0.0f;
}

__forceinline void Reserve(AdjustmentList* list, unsigned int count) {
    bstarray::AllocatorFunctor functor(vtbl_1417e16e8, list);
    BSTArrayBase_SetAllocSize(&list->size, &functor, list->capacity, list->capacity + count, sizeof(BoneAdjustment));
}

__forceinline void AddSkin(const NiSkinInstance* skin, AdjustmentLists* lists) {
    if (!skin || !skin->skinData)
        return;
    const unsigned int boneCount = skin->skinData->bones;
    NiAVObject** bones = skin->bones;
    if (boneCount > 1) {
        Reserve(lists->bones, boneCount);
        for (unsigned int i = 0; i < boneCount; ++i)
            AddBone(lists->bones, bones[i]);
    } else if (boneCount == 1) {
        if (NiAVObject* parent = bones[0]->parent)
            AddBone(lists->single, parent);
    }
}
}

extern "C" unsigned int sub_1404b8120(NiAVObject* object /* src: GUESS (high) */, AdjustmentLists* lists /* src: GUESS (medium) */) {
    constexpr unsigned int kContinue = 0, kStop = 1;  // src: GUESS (medium)
    if (!object)
        return kContinue;
    if (const BSGeometry* geometry = object->AsGeometry()) {
        AddSkin(geometry->skinInstance, lists);
        return kContinue;
    }
    NiNode* node = object->AsNode();  // src: GUESS (high)
    if (!node)
        return kContinue;
    unsigned int result = kContinue;  // src: GUESS (high)
    const unsigned int childCount = node->children.freeIdx;  // src: GUESS (high)
    for (unsigned int i = 0; i < childCount && result != kStop; ++i)
        result = sub_1404b8120(node->children.data[i], lists);
    return result;
}
