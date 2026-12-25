// CombatBehaviorStalk -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorStalk.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorStalk {
    SKD_METHOD __int64 Enter();                         // sub_1408984c0
    SKD_METHOD void Update();                           // sub_140898650
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408989e0
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140898a20

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    uint32_t stalkTimer;                     // 08  // src: FO4_PDB (confidence: medium) (CombatBehaviorStalk::StalkTimer)
    float unk0C;                             // 0C
    void* unk10;                             // 10
};
static_assert(offsetof(CombatBehaviorStalk, unk10) == 0x10, "CombatBehaviorStalk layout");
