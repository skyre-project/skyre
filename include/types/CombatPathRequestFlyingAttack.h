// CombatPathRequestFlyingAttack -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/combat/CombatPathRequestFlyingAttack.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPathingRequest;
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatPathRequestFlyingAttack {
    SKD_METHOD long long LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1408db7e0
    SKD_METHOD void SetupRequest(void* src__p);         // sub_1408db740

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    CombatPathingRequest* request;            // 00  // src: FO4_PDB (confidence: high) (old: unk00)  // type src: FO4_PDB
    unsigned int unk08;                       // 08
};
static_assert(offsetof(CombatPathRequestFlyingAttack, unk08) == 0x08, "CombatPathRequestFlyingAttack layout");
