// CombatPathRequestHover -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatPathRequestHover.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPathT;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatPathRequestHover {
    SKD_METHOD char* Construct_1408db2c0();             // sub_1408db2c0
    SKD_METHOD void SetupRequest(CombatPathT* src /* src: GUESS (medium) */); // sub_1408db470
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1408db520

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t unk00;                           // 00
    unsigned char goals[0x8];                // 08  // src: GUESS (confidence: high) (array of 0x50-byte BSPathingGoal entries copied into the request)
};
static_assert(offsetof(CombatPathRequestHover, goals) == 0x8, "CombatPathRequestHover layout");
