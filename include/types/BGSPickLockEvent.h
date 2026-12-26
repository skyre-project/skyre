// BGSPickLockEvent -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/actors/BGSPickLockEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct BGSPickLockEvent {
    SKD_METHOD long long Construct_140530780(TESObjectREFR* primaryRef /* src: GUESS (medium) */, TESObjectREFR* secondaryRef /* src: GUESS (medium) */); // sub_140530780

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t actorHandle;                    // 00  // src: FO4_PDB (confidence: high) BGSPickLockEvent::hActor (first handle written by the constructor in both games)
    uint32_t lockObjectHandle;               // 04  // src: FO4_PDB (confidence: high) BGSPickLockEvent::hLockObject (second handle written by the constructor)
};
static_assert(offsetof(BGSPickLockEvent, actorHandle) == 0x0, "BGSPickLockEvent layout");
static_assert(offsetof(BGSPickLockEvent, lockObjectHandle) == 0x4, "BGSPickLockEvent layout");
