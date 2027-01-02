// CombatPathRequestOrbit -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatPathRequestOrbit.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPathingRequest;
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatPathT;  // classhdr: method type
struct CombatPathRequestOrbit {
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1408dafd0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */); // sub_1408db020
    SKD_METHOD void SetupRequest(CombatPathT* other /* src: GUESS (medium) */); // sub_1408daf80

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    CombatPathingRequest* request;            // 00  src: FO4_PDB (confidence: medium) CombatPathRequestOrbit::spRequest (old: unk00)
    float orbitRadius;                        // 08  // src: FO4_PDB (confidence: medium) (CombatPathRequestOrbit::fOrbitRadius)
    unsigned char _pad_C[0x4];
};
static_assert(offsetof(CombatPathRequestOrbit, orbitRadius) == 0x8, "CombatPathRequestOrbit layout");
