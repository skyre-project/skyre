// CombatPathRequestHover -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatPathRequestHover.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPathingRequest;
struct CombatPathT;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatPathRequestHover {
    __declspec(noinline) char* Construct_1408db2c0();             // sub_1408db2c0
    SKD_METHOD void SetupRequest(CombatPathT* src /* src: GUESS (medium) */); // sub_1408db470
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1408db520

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    CombatPathingRequest* request;            // 00  src: FO4_PDB (confidence: medium) CombatPathRequestHover::spRequest (old: unk00)
    void* goals;                              // 08  // src: GUESS (confidence: high) (array of 0x50-byte BSPathingGoal entries copied into the request)
    unsigned char _pad_10[0x8];
    unsigned int goalCount;                   // 18  src: GUESS (medium)
};
static_assert(offsetof(CombatPathRequestHover, goalCount) == 0x18, "CombatPathRequestHover layout");
static_assert(offsetof(CombatPathRequestHover, goals) == 0x8, "CombatPathRequestHover layout");
