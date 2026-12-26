// CombatBehaviorSearchLocation -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorSearchLocation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatBehaviorSearchLocation {
    SKD_METHOD void Update();                           // sub_1408c7be0
    SKD_METHOD bool CheckSearchLocationSeen(TESObjectREFR* source /* src: GUESS (low) */); // sub_1408c7eb0
    SKD_METHOD void Enter();                            // sub_1408c78c0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408c7d90

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: GUESS (confidence: medium) (saved as a combat object; same slot is passed to CombatPath_Update in Update)
    float checkTimerStartTime;               // 08  // src: FO4_PDB (confidence: high) CombatBehaviorSearchLocation::CheckTimer.fStartTime (timer saved between the search location and the pathing location)
    unsigned char _pad_C[0x4];
    unsigned char searchLocationWorldLoc[0x18]; // 10  // src: FO4_PDB (confidence: high) CombatBehaviorSearchLocation::SearchLocation.WorldLoc (world location saved where FO4 saves the search location)
    unsigned char searchPathingLocation[0x8]; // 28  // src: FO4_PDB (confidence: medium) (CombatBehaviorSearchLocation::SearchPathingLocation)
};
static_assert(offsetof(CombatBehaviorSearchLocation, searchPathingLocation) == 0x28, "CombatBehaviorSearchLocation layout");
