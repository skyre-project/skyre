// CombatBehaviorFlank -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/combat/CombatBehaviorFlank.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatTargetLocationSearch;
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatBehaviorFlank {
    SKD_METHOD void Enter();                            // sub_140897130
    SKD_METHOD char Update();                           // sub_140897870
    SKD_METHOD __int64 LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140897a80
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140897a30

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    long long ownerObj;                       // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    CombatTargetLocationSearch* targetLocationSearch;  // 10  src: GUESS (medium)  // type src: FO4_PDB
    long long targetLocationSearchResult;     // 18  // src: FO4_PDB (confidence: medium) (CombatBehaviorFlank::spTargetLocationSearchResult)
};
static_assert(offsetof(CombatBehaviorFlank, targetLocationSearchResult) == 0x18, "CombatBehaviorFlank layout");
