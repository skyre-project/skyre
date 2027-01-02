// CombatBehaviorFleeToCover -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorFleeToCover.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPath;
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatProjectileAimController;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorTreeNodeObject;  // classhdr: method type
struct CombatBehaviorFleeToCover {
    SKD_METHOD void Enter();                            // sub_1408a01f0
    SKD_METHOD void Update();                           // sub_1408a05f0
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408a07a0
    SKD_METHOD CombatProjectileAimController* LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408a07f0
    static __declspec(noinline) CombatBehaviorTreeNodeObject* Create(); // sub_1408a5f60

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    CombatPath* path;                        // 00  // src: FO4_PDB (confidence: high) CombatBehaviorFleeToCover::spPath (path updated in Update and saved first, ahead of the cover objects)  // type src: FO4_PDB
    void* coverSearch;                       // 08  // src: FO4_PDB (confidence: high) CombatBehaviorFleeToCover::spCoverSearch (cover search saved second, before the search result)
    void* coverSearchResult;                 // 10  // src: FO4_PDB (confidence: medium) (CombatBehaviorFleeToCover::spCoverSearchResult)
};
static_assert(offsetof(CombatBehaviorFleeToCover, coverSearchResult) == 0x10, "CombatBehaviorFleeToCover layout");
