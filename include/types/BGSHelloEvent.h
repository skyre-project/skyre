// BGSHelloEvent -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSHelloEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLocation;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSHelloEvent {
    SKD_METHOD char* Construct_1405304f0(BGSLocation* value /* src: GUESS (low) */, TESObjectREFR* refA /* src: GUESS (medium) */, TESObjectREFR* refB /* src: GUESS (medium) */); // sub_1405304f0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* location;                          // 00  // src: FO4_PDB (confidence: medium) (BGSHelloEvent::pLocation)
    int64_t actorHandles;                    // 08  // src: GUESS (confidence: medium) (the constructor stores two reference handles here, the greeting actor's first)
};
static_assert(offsetof(BGSHelloEvent, actorHandles) == 0x8, "BGSHelloEvent layout");
