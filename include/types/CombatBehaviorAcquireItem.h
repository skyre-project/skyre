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
    uint32_t itemRefHandle;                  // 08  // src: FO4_PDB (confidence: high) CombatBehaviorAcquireItem::Item.hRef (item reference resolved in Enter to build the path, as in FO4)
    unsigned char _pad_C[0x4];
    void* itemObject;                        // 10  // src: FO4_PDB (confidence: high) CombatBehaviorAcquireItem::Item.Object (base object of the item, after the handle, used when picking it up)
    float itemRadius;                        // 18  // src: FO4_PDB (confidence: high) CombatBehaviorAcquireItem::Item.fRadius (added to the actor radius in Enter and set or tested around zero in Update)
    unsigned char _pad_1C[0x4];
    float pickupTimerStartTime;              // 20  // src: FO4_PDB (confidence: high) CombatBehaviorAcquireItem::PickupTimer.fStartTime (timer started with the pick up animation; item is taken when it runs out)
    float pickupTimerTargetTime;             // 24  // src: FO4_PDB (confidence: high) CombatBehaviorAcquireItem::PickupTimer.fTargetTime (duration of the same pick up timer)
    float waitTimerStartTime;                // 28  // src: FO4_PDB (confidence: high) CombatBehaviorAcquireItem::WaitTimer.fStartTime (started with the pick up animation delay setting, as the FO4 wait timer)
    float waitTimerTargetTime;               // 2C  // src: FO4_PDB (confidence: high) CombatBehaviorAcquireItem::WaitTimer.fTargetTime (duration of the same wait timer)
};
static_assert(offsetof(CombatBehaviorAcquireItem, waitTimerTargetTime) == 0x2C, "CombatBehaviorAcquireItem layout");
