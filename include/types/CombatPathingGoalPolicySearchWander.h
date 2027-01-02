// CombatPathingGoalPolicySearchWander -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatPathingGoalPolicySearchWander.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct CombatNavmeshSearchT;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatPathingGoalPolicySearchWander {
    SKD_METHOD int IsGoal(void* entry__p);              // sub_1408c9d50
    SKD_METHOD void* Setup(CombatNavmeshSearchT* node /* src: GUESS (medium) */); // sub_1408c9eb0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (low) */); // sub_1408ca110
    SKD_METHOD long long Destruct_1408ce880();          // sub_1408ce880
    SKD_METHOD char* sub_1408ce940(void* src__p);       // sub_1408ce940
    static __declspec(noinline) int GetClassType();               // sub_1408cfb00

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t actorHandle;                     // 00  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicySearchWander::hActor (loaded with the form id converter)
    unsigned char _pad_4[0x4];
    void* searchVolume;                      // 08  // src: GUESS (confidence: medium) (Setup assigns it through the CombatSearchVolume smart pointer setter)
    clib::NiPoint3 wanderLocation;            // 10  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_1C[0x4];
    void* losMap;                            // 20  // src: GUESS (confidence: high) (holds the reference-counted BSPathingLOSMap built in Setup and freed by its destructor)
    void* search;                            // 28  // src: GUESS (confidence: low) (the name its methods used for it)
};
static_assert(sizeof(CombatPathingGoalPolicySearchWander) == 0x30, "CombatPathingGoalPolicySearchWander layout");
