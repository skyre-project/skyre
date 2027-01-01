// CombatPathingGoalPolicySearch -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatPathingGoalPolicySearch.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct CombatNavmeshSearchT;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatPathingGoalPolicySearch {
    SKD_METHOD long long Setup(CombatNavmeshSearchT* ctx /* src: GUESS (low) */); // sub_1408c98c0
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */); // sub_1408c9a50
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1408c9b10
    SKD_METHOD long long sub_1408c9bc0(void* arPolicy__p); // sub_1408c9bc0
    __declspec(noinline) void Destruct_1408ce7d0();               // sub_1408ce7d0
    static __declspec(noinline) int GetClassType();               // sub_1408cfa70

    uint32_t actorHandle;                     // 00  // src: FO4_PDB (confidence: high) CombatPathingGoalPolicySearch::hActor (handle written first in SaveGame in both games)
    unsigned char _pad_4[0x4];
    void* losGridMap;                         // 08  // src: GUESS (confidence: medium) (counted reference destroyed as a line of sight grid map)
    clib::BSTArray<void> ignoreLocationArray; // 10  BSTArray  // src: FO4_PDB (confidence: high) CombatPathingGoalPolicySearch::IgnoreLocationArray (array of 12 byte points resized and filled in LoadGame in both games) // size: src: FO4_PDB (confidence: high) CombatPathingGoalPolicySearch::IgnoreLocationArray.iSize (record count saved before the points in SaveGame in both games)
    clib::NiPoint3 searchLocation;            // 28  // src: FO4_PDB (confidence: medium) (CombatPathingGoalPolicySearch::SearchLocation)
    unsigned char _pad_34[0x4];
    void* losMap;                             // 38  // src: GUESS (confidence: medium) (counted reference destroyed with the BSPathingLOSMap destructor)
};
static_assert(sizeof(CombatPathingGoalPolicySearch) == 0x40, "CombatPathingGoalPolicySearch layout");
