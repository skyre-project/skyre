// hkaPose -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/havok/hkaPose.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"
#include "types/_hk.h"

struct hkaSkeleton;
struct Struct_140a9f000;  // classhdr: method type
struct hkaPose {
    SKD_METHOD char* accessBoneLocalSpace(int bone /* src: GUESS (high) */); // sub_140a9f6c0
    SKD_METHOD long long accessSyncedPoseModelSpace();  // sub_140aa00a0
    SKD_METHOD void* accessUnsyncedPoseLocalSpace();    // sub_140aa00d0
    SKD_METHOD void enforceSkeletonConstraintsLocalSpace(); // sub_140aa01e0
    SKD_METHOD void* calculateBoneModelSpace(int idx /* src: GUESS (high) */); // sub_140aa0650
    SKD_METHOD Struct_140a9f000* Construct_140a9f000(void* arg2__p, unsigned long long value /* src: GUESS (medium) */, void** pose /* src: GUESS (low) */); // sub_140a9f000
    SKD_METHOD Struct_140a9f000* Construct_140a9f060(long long space /* name src: FO4_PDB */, __int64 skeleton /* name src: FO4_PDB */, long long pose /* name src: FO4_PDB */, int numBones /* name src: FO4_PDB */); // sub_140a9f060
    SKD_METHOD void syncModelSpace();                   // sub_140a9f4e0
    SKD_METHOD char* accessUnsyncedPoseModelSpace();    // sub_140aa0110
    SKD_METHOD void setToReferencePose();               // sub_140aa0150

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    hkaSkeleton* skeleton;                    // 00  // src: GUESS (confidence: medium) (holds the parent indices of the bones)  // type src: FO4_PDB
    uint64_t localPose;                       // 08  // src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t localPoseSize;                   // 10  src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t localPoseCapacity;               // 14  src: GUESS (confidence: low) (the name its methods used for it)
    void* modelSpacePose;                     // 18  // src: GUESS (confidence: medium) (bone transforms in model space, indexed by bone)
    uint32_t modelSpacePoseSize;              // 20  src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t modelSpacePoseCapacity;          // 24  src: GUESS (confidence: low) (the name its methods used for it)
    void* boneFlags;                          // 28  // src: GUESS (confidence: medium) (bits per bone, one says the model transform is outdated)
    uint32_t boneFlagsSize;                   // 30  src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t boneFlagsCapacity;               // 34  src: GUESS (confidence: low) (the name its methods used for it)
    uint8_t isModelInSync;                    // 38  // src: GUESS (confidence: low) (the name its methods used for it)
    uint8_t unk39;                            // 39
    unsigned char _pad_3A[0x6];
};
static_assert(offsetof(hkaPose, skeleton) == 0x00, "hkaPose layout");
static_assert(offsetof(hkaPose, localPose) == 0x08, "hkaPose layout");
static_assert(offsetof(hkaPose, modelSpacePose) == 0x18, "hkaPose layout");
static_assert(offsetof(hkaPose, boneFlags) == 0x28, "hkaPose layout");
static_assert(offsetof(hkaPose, isModelInSync) == 0x38, "hkaPose layout");
static_assert(offsetof(hkaPose, unk39) == 0x39, "hkaPose layout");
