// CombatBehaviorCircle -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorCircle.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorTreeNodeObject;  // classhdr: method type
struct CombatBehaviorCircle {
    SKD_METHOD void Enter();                            // sub_140884a10
    SKD_METHOD void Update();                           // sub_1408850a0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140885410
    SKD_METHOD __int64 LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140885450
    static SKD_METHOD CombatBehaviorTreeNodeObject* Create(); // sub_1408c58f0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: FO4_PDB (confidence: high) CombatBehaviorCircle::spPath (path saved and loaded after the timer, as in FO4)
    float checkPathTimerStartTime;           // 08  // src: FO4_PDB (confidence: high) CombatBehaviorCircle::CheckPathTimer.fStartTime (the only timer, saved and loaded before the path)
    float unk0C;                             // 0C
};
static_assert(offsetof(CombatBehaviorCircle, unk0C) == 0xC, "CombatBehaviorCircle layout");
