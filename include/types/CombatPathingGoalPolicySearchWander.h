// CombatPathingGoalPolicySearchWander -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatPathingGoalPolicySearchWander.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatNavmeshSearchT;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatPathingGoalPolicySearchWander {
    SKD_METHOD int IsGoal(void* entry__p);              // sub_1408c9d50
    SKD_METHOD void* Setup(CombatNavmeshSearchT* node /* src: GUESS (medium) */); // sub_1408c9eb0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (low) */); // sub_1408ca110
    SKD_METHOD long long Destruct_1408ce880();          // sub_1408ce880
    SKD_METHOD char* sub_1408ce940(void* src__p);       // sub_1408ce940
    static SKD_METHOD int GetClassType();               // sub_1408cfb00

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int32_t unk00;                           // 00
    unsigned char _pad_4[0x4];
    void* unk08;                             // 08
    int32_t unk10;                           // 10
    int32_t unk14;                           // 14
    int32_t unk18;                           // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                             // 20
    void* unk28;                             // 28
};
static_assert(offsetof(CombatPathingGoalPolicySearchWander, unk28) == 0x28, "CombatPathingGoalPolicySearchWander layout");
