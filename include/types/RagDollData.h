// RagDollData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/RagDollData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFile;  // classhdr: method type
struct Struct_14024b340;  // classhdr: method type
struct Character;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct RagDollData {
    SKD_METHOD void Destruct_14024b110();               // sub_14024b110
    SKD_METHOD unsigned long long Load(TESFile* apFile /* name src: FO4_PDB */); // sub_14024b180
    SKD_METHOD void Copy(Struct_14024b340* src /* src: GUESS (medium) */); // sub_14024b340
    SKD_METHOD bool Compare(void* recB__p);             // sub_14024b470
    SKD_METHOD bool UpdateDataFromReference(Character* refObj /* src: GUESS (medium) */); // sub_14024b4e0
    SKD_METHOD bool UpdateReferenceFromData(TESObjectREFR* ref /* src: GUESS (high) */); // sub_14024b620
    static SKD_METHOD unsigned char CountRagDollBones(void* self__p); // sub_14024bbe0
    SKD_METHOD unsigned char UpdateRagDollDataFromNode(void* node__p, unsigned* index /* src: GUESS (medium) */, char mode /* src: GUESS (medium) */); // sub_14024bdd0
    SKD_METHOD bool UpdateNodeFromRagDollData(BSFadeNode* nodeObj /* src: GUESS (medium) (recursed on children) */, uint32_t *index /* src: GUESS (medium) (shared cursor, incremented per matched entry) */); // sub_14024bfb0
    SKD_METHOD void UpdateBip01NodeFromRagdollData(TESObjectREFR* obj /* src: GUESS (medium) */); // sub_14024c1e0
    SKD_METHOD void UpdateRagDollDataFromBip01Node(TESObjectREFR* apRef /* name src: FO4_PDB */); // sub_14024c2d0
    SKD_METHOD void* Construct_14024b0d0();             // sub_14024b0d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint8_t boneCount;                       // 00  // src: FO4_PDB (confidence: medium) (RagDollData::iBoneCount)
    unsigned char _pad_1[0x7];
    void* boneArray;                         // 08  // src: FO4_PDB (confidence: medium) (RagDollData::pBoneArray)
    float bip01Rot;                          // 10  // src: FO4_PDB (confidence: medium) (RagDollData::Bip01Rot)
    float bip01RotY;                         // 14  // src: FO4_PDB (confidence: high) RagDollData::Bip01Rot.y (second Euler angle output of the matrix conversion in both games)
    float bip01RotZ;                         // 18  // src: FO4_PDB (confidence: high) RagDollData::Bip01Rot.z (third Euler angle output of the matrix conversion in both games)
};
static_assert(offsetof(RagDollData, bip01RotZ) == 0x18, "RagDollData layout");
