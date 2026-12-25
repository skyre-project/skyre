// CombatBehaviorOrbit -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorOrbit.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBehaviorTreeNodeObject;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorOrbit {
    SKD_METHOD void Enter();                            // sub_1408aa590
    SKD_METHOD int Update();                            // sub_1408aa760
    static SKD_METHOD CombatBehaviorTreeNodeObject* Create(); // sub_1408aecd0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408aa8a0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream); // sub_1408aa8e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t unk00;                           // 00
    float unk08;                             // 08
    float unk0C;                             // 0C
};
static_assert(offsetof(CombatBehaviorOrbit, unk0C) == 0xC, "CombatBehaviorOrbit layout");
