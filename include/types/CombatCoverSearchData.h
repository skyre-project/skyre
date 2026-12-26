// CombatCoverSearchData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatCoverSearchData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatController;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatCoverSearchData {
    SKD_METHOD char* Construct_140813880(CombatController* combat /* src: LE_MAP */, int coverType /* src: LE_MAP */, float unk14 /* src: GUESS (low) */, float unk18 /* src: GUESS (low) */); // sub_140813880
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_140813d70
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140813f00
    SKD_METHOD char* Construct_1408137c0();             // sub_1408137c0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t actor;                          // 00  // src: GUESS (confidence: medium) (constructor stores the attacker handle, saved as an object handle)
    unsigned char unk04[0x4];                // 04
    unsigned char actorRadius[0x4];          // 08  // src: GUESS (confidence: high) (constructor stores the actor's GetBoundRadius)
    unsigned char actorHeight[0x4];          // 0C  // src: GUESS (confidence: medium) (constructor stores the sneak or standing height of the actor)
    unsigned char standCoverHeight[0x1];     // 10  // src: GUESS (confidence: medium) (standing height quantized to navmesh units)
    unsigned char crouchCoverHeight[0x3];    // 11  // src: GUESS (confidence: medium) (current actor height quantized to navmesh units)
    unsigned char minDistance[0x4];          // 14  // src: GUESS (confidence: medium) (the search copies it to its minDistance field)
    unsigned char maxDistance[0x4];          // 18  // src: GUESS (confidence: medium) (the search copies it to its maxDistance field)
    unsigned char actorLocation[0xC];        // 1C  // src: GUESS (confidence: high) (constructor copies the actor's location)
    unsigned char threatLocation[0x10];      // 28  // src: GUESS (confidence: high) (constructor copies the target's location)
    void* secondaryThreats;                  // 38  // src: GUESS (confidence: medium) (array the constructor fills with other targets' last seen locations)
    uint32_t unk40;                          // 40
    unsigned char _pad_44[0x4];
    uint32_t secondaryThreatCount;           // 48  // src: GUESS (confidence: medium) (element count of the location array, saved before its elements)
    unsigned char _pad_4C[0x4];
    void* aimController;                     // 50  // src: GUESS (confidence: medium) (reference counted aim controller, cloned from the previous one)
};
static_assert(offsetof(CombatCoverSearchData, aimController) == 0x50, "CombatCoverSearchData layout");
