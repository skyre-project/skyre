// BGSCrimeGoldEvent -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSCrimeGoldEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct TESFaction;  // classhdr: method type
struct BGSCrimeGoldEvent {
    SKD_METHOD long long Construct_140530d70(TESObjectREFR* refA /* src: GUESS (medium) */, TESObjectREFR* refB /* src: GUESS (medium) */, TESFaction* extra /* src: GUESS (low) */, int valueA /* src: GUESS (low) */, int valueB /* src: GUESS (low) */); // sub_140530d70
    static SKD_METHOD __int64 CreateMembers();          // sub_1405320e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t victimHandle;                   // 00  // src: FO4_PDB (confidence: high) BGSCrimeGoldEvent::hVictim (first handle written by the constructor in both games)
    uint32_t criminalHandle;                 // 04  // src: FO4_PDB (confidence: high) BGSCrimeGoldEvent::hCriminal (second handle written by the constructor)
    int64_t faction;                         // 08  // src: FO4_PDB (confidence: medium) (BGSCrimeGoldEvent::pFaction)
    int32_t goldAmount;                      // 10  // src: FO4_PDB (confidence: high) BGSCrimeGoldEvent::iGoldAmount (gold argument stored after the faction in the constructor)
    int32_t crimeType;                       // 14  // src: FO4_PDB (confidence: high) BGSCrimeGoldEvent::iCrimeType (crime type argument stored last in the constructor)
};
static_assert(offsetof(BGSCrimeGoldEvent, crimeType) == 0x14, "BGSCrimeGoldEvent layout");
