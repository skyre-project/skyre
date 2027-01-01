// CombatBehaviorSurround -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/combat/CombatBehaviorSurround.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPath;
struct CombatBehaviorTreeNodeObject;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorSurround {
    SKD_METHOD void Enter();                            // sub_1408835e0
    static __declspec(noinline) CombatBehaviorTreeNodeObject* Create() throw(...); // sub_140887a40
    SKD_METHOD char Update();                           // sub_1408839f0
    SKD_METHOD __int64 LoadGame(BGSLoadGameBuffer* source /* src: GUESS (low) */); // sub_140883ab0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    CombatPath* path;                         // 00  src: GUESS (medium)  // type src: FO4_PDB
};
static_assert(offsetof(CombatBehaviorSurround, path) == 0x00, "CombatBehaviorSurround layout");
