// name: `anonymous namespace'::ResetPose  // src: LE_MAP (?ResetPose@?A0x466e8b8c@@YAXPAVNiNode@@AAV?$BSTObjectArena@UBoneTransf@?A0x466e8b8c@@U?$BSTObjectArenaScrapAlignAlloc@$0BA@@@$0CA@@@_NW4MotionType@hkpMotion@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 12.7, 2.8 above the next one)
// Puts the bones back the way they were saved, then sets how the bodies below the node move.
#include "types/NiAVObject.h"
#include "types/_nested.h"
#include "types/bhkWorld.h"

struct NiAVObject;
extern "C" void NiAVObject_Update(NiAVObject* object, const void* updateData);  // 140ee0930: NiAVObject::Update
extern "C" void SetCollisionEnabledRecursive(bool enable, NiAVObject* object);  // 141052750

namespace {
struct Bone {  // BSFlattenedBoneTree::BoneRecord  src: SHAPE
    clib::NiMatrix3 localRotate;
    clib::NiPoint3 localTranslate;  // 24
    unsigned char _pad_30[0x40];
    struct Node* node;  // 70
    unsigned char _pad_78[8];
};
static_assert(sizeof(Bone) == 0x80, "bone record layout");
struct Node {  // NiAVObject, or a BSFlattenedBoneTree  src: SHAPE
    unsigned char _pad_0[0x48];
    clib::NiMatrix3 localRotate;        // 48
    clib::NiPoint3 localTranslate;      // 6C
    unsigned char _pad_78[0xB8];
    Bone* bones;  // 130
};
static_assert(sizeof(Node) == 0x138, "node layout");

struct SavedBone {  // src: SHAPE
    clib::NiMatrix3 rotate;
    clib::NiPoint3 translate;  // 24
    unsigned long long unk30;
    Node* node;                         // 38
    int bone;                           // 40  negative: the node itself
    int _pad_44;

    __forceinline Bone* FlattenedBone() const { return bone >= 0 ? &node->bones[bone] : nullptr; }
    __forceinline void RestoreTranslate() const {
        if (!node)
            return;
        Bone* flat = FlattenedBone();
        if (flat && !flat->node)
            flat->localTranslate = translate;
        else
            (flat ? flat->node : node)->localTranslate = translate;
    }
    __forceinline void RestoreRotate() const {
        if (!node)
            return;
        Bone* flat = FlattenedBone();
        if (flat && !flat->node)
            flat->localRotate = rotate;
        else
            (flat ? flat->node : node)->localRotate = rotate;
    }
};
static_assert(sizeof(SavedBone) == 0x48, "saved bone layout");

struct Block {
    SavedBone items[32];
    Block* next;  // 900
};
static_assert(sizeof(Block) == 0x908, "block layout");

struct Position {
    Block* block;
    SavedBone* item;

    // steps from the end of a block to the next one
    __forceinline void Normalize() {
        if (block && item >= block->items + 32) {
            block = block->next;
            if (block)
                item = block->items;
        }
    }
};
struct SavedPose {  // a queue in blocks of 32  src: SHAPE
    unsigned long long unk00;
    Block* firstBlock;  // 08
    unsigned long long unk10;
    Block* lastBlock;  // 18
    unsigned long long unk20;
    SavedBone* end;                     // 28
    SavedBone* begin;                   // 30
};
struct UpdateData {  // NiUpdateData
    float time;
    unsigned flags;
};
enum { kKeepMotion = 4 };
}

extern "C" void sub_14107c220(NiAVObject* root, const SavedPose* pose, bool enable, int motionType) {
    Position end = {pose->lastBlock, pose->end};
    end.Normalize();
    Position position = end;
    if (pose->begin != pose->end) {
        position.block = pose->firstBlock;
        position.item = pose->firstBlock ? pose->begin : nullptr;
    }
    while (position.item != end.item) {
        position.item->RestoreTranslate();
        position.item->RestoreRotate();
        ++position.item;
        position.Normalize();
    }
    const UpdateData update = {0.0f, 0};
    NiAVObject_Update(root, &update);
    if (motionType != kKeepMotion)
        bhkWorld::SetMotion(root, motionType, true, false, true);
    if (enable)
        SetCollisionEnabledRecursive(enable, root);
}
