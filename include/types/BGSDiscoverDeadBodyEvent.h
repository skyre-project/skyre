// BGSDiscoverDeadBodyEvent -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSDiscoverDeadBodyEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct BGSLocation;  // classhdr: method type
struct BGSDiscoverDeadBodyEvent {
    SKD_METHOD void* Construct_1405308e0(TESObjectREFR* refA /* src: GUESS (medium) */, TESObjectREFR* refB /* src: GUESS (medium) */, BGSLocation* tag /* src: GUESS (medium) */); // sub_1405308e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t actorHandle;                    // 00  // src: FO4_PDB (confidence: high) BGSDiscoverDeadBodyEvent::hActor (first handle written by the constructor in both games)
    uint32_t deadActorHandle;                // 04  // src: FO4_PDB (confidence: high) BGSDiscoverDeadBodyEvent::hDeadActor (second handle written by the constructor)
    int64_t location;                        // 08  // src: FO4_PDB (confidence: medium) (BGSDiscoverDeadBodyEvent::pLocation)
};
static_assert(offsetof(BGSDiscoverDeadBodyEvent, location) == 0x8, "BGSDiscoverDeadBodyEvent layout");
