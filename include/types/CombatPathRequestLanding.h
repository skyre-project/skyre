// CombatPathRequestLanding -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatPathRequestLanding.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct CombatPathT;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatPathRequestLanding {
    SKD_METHOD char* Construct_1408db080(TESObjectREFR* ref /* src: GUESS (medium) */, float valueA /* src: GUESS (low) */, int valueB /* src: GUESS (low) */, float valueC /* src: GUESS (low) */); // sub_1408db080
    SKD_METHOD void SetupRequest(CombatPathT* source /* src: GUESS (low) */); // sub_1408db0f0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1408db240

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* combatPath;                        // 00  // src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t landingRefHandle;               // 08  // src: FO4_PDB (confidence: medium) (CombatPathRequestLanding::hLandingRef)
    float heading;                           // 0C  // src: FO4_PDB (confidence: medium) (CombatPathRequestLanding::fHeading)
    uint32_t landingType;                    // 10  // src: FO4_PDB (confidence: medium) (CombatPathRequestLanding::eLandingType)
    float searchRadius;                      // 14  // src: FO4_PDB (confidence: medium) (CombatPathRequestLanding::fSearchRadius)
};
static_assert(offsetof(CombatPathRequestLanding, searchRadius) == 0x14, "CombatPathRequestLanding layout");
