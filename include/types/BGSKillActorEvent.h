// BGSKillActorEvent -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/actors/BGSKillActorEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct BGSLocation;  // classhdr: method type
struct BGSKillActorEvent {
    // known in part: the members the code of this repository uses
    unsigned int victimHandle;          // 00  src: GUESS (confidence: low) (named from its use)
    unsigned int killerHandle;          // 04  // src: GUESS (confidence: low) (the name its methods used for it)
    BGSLocation* location;                    // 08  src: FO4_PDB (confidence: medium) BGSKillActorEvent::pLocation
    uint32_t crimeStatus;                     // 10  src: FO4_PDB (confidence: medium) BGSKillActorEvent::iCrimeStatus (old: unk10)
    int32_t relationshipRankToKillerBeforeDeath;// 14  src: FO4_PDB (confidence: medium) BGSKillActorEvent::iRelationshipRanktoKillerBeforeDeath (old: unk14)
    SKD_METHOD unsigned long long* Construct_14052fce0(TESObjectREFR* firstRef /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, BGSLocation* extra /* src: GUESS (low) */, unsigned value1 /* src: GUESS (low) */, unsigned value2 /* src: GUESS (low) */); // sub_14052fce0
    static __declspec(noinline) unsigned long long CreateMembers(); // sub_140530140
};
