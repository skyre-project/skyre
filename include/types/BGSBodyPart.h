// BGSBodyPart -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSBodyPart.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSImpactDataSet;
struct BGSExplosion;
struct BGSDebris;
struct TESFile;  // classhdr: method type
struct BGSBodyPartData;  // classhdr: method type
struct BSAutoQueuedResourceCollection;  // classhdr: method type
struct QueuedFile;  // classhdr: method type
struct BGSBodyPart {
    SKD_METHOD bool Load(TESFile* file /* src: GUESS (high) */); // sub_140389ed0
    SKD_METHOD void InitItem(BGSBodyPartData* form /* src: GUESS (medium) */); // sub_14038a300
    SKD_METHOD long long QueueModels(BSAutoQueuedResourceCollection* request /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, QueuedFile* queueFileRef /* src: GUESS (low) */); // sub_14038aca0
    SKD_METHOD void TestHavokLayer();                   // sub_14038aeb0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* nodeName;                          // 00  // src: FO4_PDB (confidence: high) BGSBodyPart::NodeName
    void* targetName;                        // 08  // src: FO4_PDB (confidence: high) BGSBodyPart::TargetName
    unsigned char unk10[0x8];           // 10  src: SHAPE (its address only)
    char* unk18;                        // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (its address only)
    void* explosionSpecialDebris;            // 28  // src: FO4_PDB (confidence: high) BGSBodyPart::ExplosionSpecialDebris (embedded model whose path is set, queued and child data loaded as in Load)
    unsigned char modelPath[0x4C];           // 30  // src: GUESS (confidence: medium) (string whose length decides whether the model is queued for loading)
    uint8_t flags;                           // 7C  // src: FO4_PDB (confidence: medium) BGSBodyPart::Data.cFlags (single bits tested)
    uint8_t type;                            // 7D  // src: FO4_PDB (confidence: medium) BGSBodyPart::Data.cType
    uint8_t healthPercent;                   // 7E  // src: FO4_PDB (confidence: high) BGSBodyPart::Data.cHealthPercent (used as a percentage)
    uint8_t actorValue;                      // 7F  // src: GUESS (confidence: high) (read as an actor value index; Fallout 4 has a pointer instead)
    uint8_t toHitChance;                     // 80  // src: FO4_PDB (confidence: medium) BGSBodyPart::Data.cToHitChance
    uint8_t explosionChance;                 // 81  // src: FO4_PDB (confidence: medium) BGSBodyPart::Data.cExplosionChance
    uint8_t explosionGenericDebrisCount;     // 82  // src: FO4_PDB (confidence: medium) BGSBodyPart::Data.cExplosionGenericDebrisCount
    unsigned char _pad_83[0x5];
    BGSDebris* explosionGenericDebris;       // 88  // src: FO4_PDB (confidence: high) BGSBodyPart::Data.pExplosionGenericDebris (first debris form, resolved and queued in the same order)  // type src: FO4_PDB
    BGSExplosion* explosion;                 // 90  // src: FO4_PDB (confidence: high) BGSBodyPart::Data.pExplosion (first explosion form, queued right after the first debris)  // type src: FO4_PDB
    unsigned char _pad_98[0x4];
    float explosionGenericDebrisScale;       // 9C  // src: FO4_PDB (confidence: medium) BGSBodyPart::Data.fExplosionGenericDebrisScale (float between the first explosion and the second debris group)
    unsigned char _pad_A0[0x8];
    BGSDebris* dismemberGenericDebris;       // A8  // src: FO4_PDB (confidence: high) BGSBodyPart::Data.pDismemberGenericDebris (second debris form, queued third in both games)  // type src: FO4_PDB
    BGSExplosion* dismemberExplosion;        // B0  // src: FO4_PDB (confidence: high) BGSBodyPart::Data.pDismemberExplosion (second explosion form, queued fourth in both games)  // type src: FO4_PDB
    float dismemberGenericDebrisScale;       // B8  // src: FO4_PDB (confidence: medium) BGSBodyPart::Data.fDismemberGenericDebrisScale (float following the second explosion form)
    unsigned char _pad_BC[0x1C];
    BGSImpactDataSet* dismemberImpactDataSet;  // D8  // src: FO4_PDB (confidence: medium) BGSBodyPart::Data.pDismemberImpactDataSet (first of two impact data sets, same order as the Fallout 4 members)  // type src: FO4_PDB
    BGSImpactDataSet* explosionImpactDataSet;  // E0  // src: FO4_PDB (confidence: medium) BGSBodyPart::Data.pExplosionImpactDataSet (second of two impact data sets, same order as the Fallout 4 members)  // type src: FO4_PDB
    unsigned char _pad_E8[0x4];
    float unkEC;                             // EC
};
static_assert(offsetof(BGSBodyPart, unkEC) == 0xEC, "BGSBodyPart layout");
