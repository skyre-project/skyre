// BGSFavorEvent -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSFavorEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct TESObjectREFR;  // classhdr: method type
struct BGSFavorEvent {
    SKD_METHOD void* Construct_140530590(long long ptr /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */); // sub_140530590

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t location;                        // 00  // src: FO4_PDB (confidence: medium) (BGSFavorEvent::pLocation)
    uint32_t actorRequestingFavorHandle;     // 08  // src: FO4_PDB (confidence: high) (BGSFavorEvent::hActorRequestingFavor)
};
static_assert(offsetof(BGSFavorEvent, actorRequestingFavorHandle) == 0x8, "BGSFavorEvent layout");
