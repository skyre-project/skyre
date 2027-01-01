// BGSRemoveFromPlayerEvent -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/actors/BGSRemoveFromPlayerEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct BGSRemoveFromPlayerEvent {
    SKD_METHOD char* Construct_140530680(TESObjectREFR* refA /* src: GUESS (low) */, TESObjectREFR* refB /* src: GUESS (low) */, long long dataA /* src: GUESS (low) */, long long dataB /* src: GUESS (low) */, int flags /* src: GUESS (low) */); // sub_140530680
    static __declspec(noinline) long long CreateMembers();        // sub_1405322f0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t ownerRefHandle;                 // 00  // src: FO4_PDB (confidence: high) BGSRemoveFromPlayerEvent::hOwnerRef (zeroed first, then the two ref handles filled in the constructor)
    uint32_t itemRefHandle;                  // 04  // src: FO4_PDB (confidence: high) BGSRemoveFromPlayerEvent::hItemRef (second handle written by the constructor)
    int64_t location;                        // 08  // src: FO4_PDB (confidence: medium) (BGSRemoveFromPlayerEvent::pLocation)
    int64_t itemBase;                        // 10  // src: FO4_PDB (confidence: high) BGSRemoveFromPlayerEvent::pItemBase (set from the base object argument in the constructor in both games)
    int32_t removetype;                      // 18  // src: FO4_PDB (confidence: high) BGSRemoveFromPlayerEvent::eRemovetype (set from the remove type argument in the constructor in both games)
};
static_assert(offsetof(BGSRemoveFromPlayerEvent, removetype) == 0x18, "BGSRemoveFromPlayerEvent layout");
