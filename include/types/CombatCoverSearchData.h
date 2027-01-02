// CombatCoverSearchData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatCoverSearchData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct CombatController;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatCoverSearchData {
    SKD_METHOD char* Construct_140813880(CombatController* combat /* src: LE_MAP */, int coverType /* src: LE_MAP */, float unk14 /* src: GUESS (low) */, float unk18 /* src: GUESS (low) */); // sub_140813880
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_140813d70
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140813f00
    __declspec(noinline) char* Construct_1408137c0();             // sub_1408137c0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t actorHandle;                    // 00  // src: FO4_PDB (confidence: high) CombatCoverSearchData::hActor (attacker handle set by the constructor and saved first)
    unsigned char flags[0x4];                // 04  // src: FO4_PDB (confidence: medium) CombatCoverSearchData::Flags (second value saved, set from the cover type given to the constructor)
    unsigned char actorRadius[0x4];          // 08  // src: FO4_PDB (confidence: high) CombatCoverSearchData::fActorRadius (set from GetBoundRadius and saved after the second value)
    unsigned char actorHeight[0x4];          // 0C  // src: GUESS (confidence: medium) (constructor stores the sneak or standing height of the actor)
    unsigned char actorStandCoverHeight[0x1]; // 10  // src: FO4_PDB (confidence: high) CombatCoverSearchData::ucActorStandCoverHeight (quantized standing height of the actor)
    unsigned char actorCrouchCoverHeight[0x3]; // 11  // src: FO4_PDB (confidence: medium) CombatCoverSearchData::ucActorCrouchCoverHeight (quantized sneak height when the actor can sneak)
    unsigned char minDistance[0x4];          // 14  // src: GUESS (confidence: medium) (the search copies it to its minDistance field)
    unsigned char maxDistance[0x4];          // 18  // src: GUESS (confidence: medium) (the search copies it to its maxDistance field)
    clib::NiPoint3 actorLocation;             // 1C  // src: FO4_PDB (confidence: high) CombatCoverSearchData::ActorLocation (copied from the actor position)
    clib::NiPoint3 threatLocation;            // 28  // src: FO4_PDB (confidence: high) CombatCoverSearchData::ThreatLocation (copied from the target position)
    unsigned char _pad_34[0x4];
    clib::BSTArray<void> secondaryThreatArray;    // 38  BSTArray  // src: FO4_PDB (confidence: high) CombatCoverSearchData::SecondaryThreatArray (array of last seen target locations saved after the positions) // size: src: FO4_PDB (confidence: high) CombatCoverSearchData::SecondaryThreatArray.iSize (element count of that array)
    void* aimController;                     // 50  // src: FO4_PDB (confidence: high) CombatCoverSearchData::spAimController (aim controller copied from the previous one and saved last)
};
static_assert(offsetof(CombatCoverSearchData, aimController) == 0x50, "CombatCoverSearchData layout");
