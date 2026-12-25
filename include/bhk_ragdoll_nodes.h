// bhk_ragdoll_nodes.h -- what the ragdoll controller's functions about its scene nodes and pose share.
// src: GUESS (confidence: medium) for the names (what the code does)
#pragma once
#include "havok_b_pose.h"
#include "ni_math.h"

namespace ragdoll {

constexpr float kHavokScale = 0.0142875f;  // Havok units in a game unit
constexpr float kGameScale = 69.9912491f;  // and the other way round

struct SceneNode {  // NiAVObject  src: SHAPE
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual struct ParentNode* AsNode();   // 18
    virtual void vf4();
    virtual void* AsFadeNode();            // 28  src: GUESS (medium)
    unsigned long long unk08;
    const char* name;                      // 10
    unsigned char _pad_18[0x18];
    SceneNode* parent;                     // 30
    unsigned char _pad_38[0x10];
    clib::NiMatrix3 localRotation;         // 48
    clib::NiPoint3 localTranslation;       // 6C
    float localScale;                      // 78
    unsigned char _pad_7C[0x30];
    float worldScale;                      // AC
};
static_assert(sizeof(SceneNode) == 0xB0, "NiAVObject prefix layout");

struct ParentNode : SceneNode {  // NiNode  src: SHAPE
    unsigned char _pad_B0[0x68];
    SceneNode** children;                  // 118
    unsigned short childCapacity;          // 120
    unsigned short childCount;             // 122  one past the last child
};
static_assert(sizeof(ParentNode) == 0x128, "NiNode prefix layout");

struct SkeletonData {  // src: SHAPE
    unsigned char _pad_0[0x18];
    const hkaSkeleton* skeleton;  // 18
};

struct Controller {  // bhkRagdollController  src: SHAPE
    unsigned char _pad_0[0x68];
    SceneNode* root;            // 068
    unsigned long long unk70;
    havok::Pose* pose;          // 078
    unsigned long long unk80;
    clib::hkQsTransformf* localPose;  // 088
    unsigned char _pad_90[0x10];
    SceneNode** boneNodes;      // 0A0  a node for each bone
    unsigned char _pad_A8[0x2B0];
    SkeletonData* skeletonData;  // 358
};
static_assert(sizeof(Controller) == 0x360, "ragdoll controller prefix layout");

}  // namespace ragdoll
