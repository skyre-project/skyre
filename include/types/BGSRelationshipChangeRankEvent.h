// BGSRelationshipChangeRankEvent -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSRelationshipChangeRankEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct TESObjectREFR;  // classhdr: method type
struct BGSRelationshipChangeRankEvent {
    SKD_METHOD long long Construct_140530990(TESObjectREFR* apActor1 /* name src: FO4_PDB */, TESObjectREFR* apActor2 /* name src: FO4_PDB */, int aiOld /* name src: FO4_PDB */, int aiNew /* name src: FO4_PDB */); // sub_140530990
    static SKD_METHOD long long CreateMembers(long long retVal /* src: GUESS (medium) (returned unchanged) */, void* recordData__p, char* recordName /* src: GUESS (low) (forwarded to AppendRecord) */, char flag /* src: GUESS (low) (forwarded as uchar) */); // sub_140531830

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t actor1Handle;                   // 00  // src: FO4_PDB (confidence: high) BGSRelationshipChangeRankEvent::hActor1 (zeroed first, then the two actor handles filled in the constructor)
    uint32_t actor2Handle;                   // 04  // src: FO4_PDB (confidence: high) BGSRelationshipChangeRankEvent::hActor2 (second handle written by the constructor)
    int32_t old;                             // 08  // src: FO4_PDB (confidence: medium) (BGSRelationshipChangeRankEvent::iOld)
    int32_t newRank;                         // 0C  // src: GUESS (confidence: high) (set from aiNew, registered as NewRelationship in CreateMembers)
};
static_assert(offsetof(BGSRelationshipChangeRankEvent, newRank) == 0xC, "BGSRelationshipChangeRankEvent layout");
