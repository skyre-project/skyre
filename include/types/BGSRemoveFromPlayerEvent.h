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
    static SKD_METHOD long long CreateMembers();        // sub_1405322f0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t unk00;                           // 00
    int64_t location;                        // 08  // src: FO4_PDB (confidence: medium) (BGSRemoveFromPlayerEvent::pLocation)
    int64_t objectForm;                      // 10  // src: GUESS (confidence: high) (story member ObjectForm; AddPlayerRemoveItemEvent passes the removed object here)
    int32_t removeType;                      // 18  // src: GUESS (confidence: high) (story member RemoveType; AddPlayerRemoveItemEvent passes aeType here)
};
static_assert(offsetof(BGSRemoveFromPlayerEvent, removeType) == 0x18, "BGSRemoveFromPlayerEvent layout");
