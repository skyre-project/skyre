// name: bhkRagdollController::CollectBoneNodes  // src: GUESS (confidence: medium) (goes through the scene nodes that have a collision body; sub_141073a30 makes the skeleton from what it collects)
// Collects a node and the nodes with a body below it as bones, and, if there is no skeleton yet, what is needed to make one.
#include "bhk_ragdoll_nodes.h"
#include "bs_paged_queue.h"
#include "game_memory.h"

using namespace ragdoll;

struct BoneInfo {  // src: SHAPE
    clib::hkQsTransformf transform;  // 00
    clib::BSFixedString name;        // 30
    short parent;                    // 38  -1: none
    unsigned char _pad_3A[6];
};
static_assert(sizeof(BoneInfo) == 0x40, "bone info layout");
using BoneQueue = BSPagedQueue<BoneInfo, 32>;
using NodeQueue = BSPagedQueue<SceneNode*, 32>;

namespace {
struct CollisionObject {  // src: SHAPE
#define SLOTS8(n) virtual void vf##n##0(); virtual void vf##n##1(); virtual void vf##n##2(); virtual void vf##n##3(); \
                  virtual void vf##n##4(); virtual void vf##n##5(); virtual void vf##n##6(); virtual void vf##n##7();
    SLOTS8(0) SLOTS8(1) SLOTS8(2) SLOTS8(3) SLOTS8(4) SLOTS8(5)
#undef SLOTS8
    virtual bool IsRagdollPart();  // 180  src: GUESS (low)
    unsigned long long unk08;
    SceneNode* sceneObject;        // 10  src: COMMONLIB
};
struct BoneEntry {  // src: SHAPE
    const SceneNode* node;  // 00
    unsigned short bone;    // 08
    const BoneEntry* next;  // 10
};
struct BoneMap {
    unsigned long long unk00;
    clib::BSTScatterTableBody table;  // 08
};
constexpr unsigned kHavokTag = 0x36;
}

extern "C" void* ScrapHeap_Allocate(void* scrapHeap, size_t bytes, size_t alignment);  // 140cdf660: ScrapHeap::Allocate
extern "C" void* AllocateFromScrapHeap(void* scrapHeap, unsigned bytes);  // 140ce3f70: the same for the thread's
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* hash, unsigned long long key);  // 140ce25f0: BSCRC32 of eight bytes
extern "C" void* BSFixedString_ctor_b1040(void* string, void* other);  // 140eb1040: BSFixedString(const BSFixedString&)
extern "C" void BSFixedString_Release(void* string);  // 140eb1100: ~BSFixedString
extern "C" void* NI2HK(void* result, const char* transform);  // 14107b950: from a NiTransform
extern "C" bool BSTScatterTable_Insert_79a70(void* table, const void* node, const void* bone);  // 141079a70: sets a value in the map
extern "C" CollisionObject* NiNode_FindCollisionObject(SceneNode* node);  // 141052030: its collision object with a body

namespace {
__forceinline short FindBone(const BoneMap* bones, const SceneNode* node) {
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)node);
    const BoneEntry* entries = (const BoneEntry*)bones->table.entries;
    if (!entries)
        return -1;
    const BoneEntry* entry = &entries[hash & (bones->table.capacity - 1)];
    if (!entry->next)
        return -1;
    for (; entry->node != node; entry = entry->next)
        if (entry->next == bones->table.sentinel)
            return -1;
    return entry->bone;
}

// Whether a node with a fade node's data lies between a collision's scene object and the parent, or is the object itself.
__forceinline bool IsCutOff(const CollisionObject* collision, const SceneNode* parent) {
    SceneNode* node = collision->sceneObject;
    bool isFadeNode = node->AsFadeNode() != nullptr;
    for (node = node->parent; node && node != parent; node = node->parent) {
        if (isFadeNode)
            return true;
        isFadeNode = node->AsFadeNode() != nullptr;
    }
    return isFadeNode;
}
}

extern "C" void sub_141074450(Controller* self, SceneNode* node, BoneQueue* newBones, BoneMap* bones, NodeQueue* nodes) {
    const game::AllocationTag tag(kHavokTag);
    if (!self->shareData->skeleton) {
        struct {
            clib::BSFixedString name;
            short parent;
        } bone;
        bone.parent = FindBone(bones, node->parent);
        BSFixedString_ctor_b1040(&bone.name, &node->name);
        clib::hkQsTransformf transform;
        NI2HK(&transform, (const char*)&node->localRotation);
        if (bone.parent != -1)
            hksimd::Vec(transform.translation) = _mm_mul_ps(hksimd::Vec(transform.translation), _mm_set1_ps(((const SceneNode*)self->rootNode)->worldScale));
        const unsigned short index = (unsigned short)newBones->count;
        BSTScatterTable_Insert_79a70(&bones->table, &node, &index);
        BoneInfo* added = newBones->Add([=](size_t bytes) { return ScrapHeap_Allocate(newBones->scrapHeap, bytes, 16); });
        added->transform = transform;
        BSFixedString_ctor_b1040(&added->name, &bone.name);
        added->parent = bone.parent;
        BSFixedString_Release(&bone.name);
    }
    *nodes->Add([=](size_t bytes) { return AllocateFromScrapHeap(nodes, bytes); }) = node;

    ParentNode* parent = node->AsNode();
    if (!parent)
        return;
    for (unsigned i = 0; i < parent->childCount; ++i) {
        SceneNode* child = parent->children[i];
        if (!child)
            continue;
        CollisionObject* collision = NiNode_FindCollisionObject(child);
        if (collision && collision->IsRagdollPart() && !IsCutOff(collision, parent))
            sub_141074450(self, child, newBones, bones, nodes);
    }
}
