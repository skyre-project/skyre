// CombatBehaviorAcquireItem -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorAcquireItem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatBehaviorAcquireItem {
    SKD_METHOD void Enter();                            // sub_140877130
    SKD_METHOD void Update();                           // sub_140877320
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_140877980
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140877930

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: GUESS (confidence: high) (CombatPath created to the item, started, updated and released)
    uint32_t itemHandle;                     // 08  // src: GUESS (confidence: medium) (reference handle walked to, then activated to pick the weapon up)
    unsigned char _pad_C[0x4];
    void* itemBaseObject;                    // 10  // src: GUESS (confidence: medium) (compared with the reference base object and used to count items to take)
    float unk18;                             // 18
    unsigned char _pad_1C[0x4];
    float pickUpTimerStart;                  // 20  // src: GUESS (confidence: medium) (AI timer when the pick-up animation began, paired with 0x24)
    float pickUpTimerLength;                 // 24  // src: GUESS (confidence: medium) (time of the PickUp animation event; when elapsed the item is activated)
    float actionTimerStart;                  // 28  // src: GUESS (confidence: medium) (AI timer at start of the delay or pick-up animation being waited out)
    float actionTimerLength;                 // 2C  // src: GUESS (confidence: medium) (duration of the pick-up delay, then of the pick-up animation)
};
static_assert(offsetof(CombatBehaviorAcquireItem, actionTimerLength) == 0x2C, "CombatBehaviorAcquireItem layout");
