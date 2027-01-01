// AITargetContext -- the character a package target is resolved for and the quest whose aliases it may name.
// src: FO4_PDB (confidence: high) (AITargetContext rUser, pQuest, the parameter of PackageTarget::GetRef in the LE map and in the FO4 symbols)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
struct TESObjectREFR;
struct TESQuest;

struct AITargetContext {
    TESObjectREFR* user;                      // 00  // src: FO4_PDB (confidence: high) AITargetContext::rUser
    TESQuest* quest;                          // 08  // src: FO4_PDB (confidence: high) AITargetContext::pQuest
};

static_assert(sizeof(AITargetContext) == 0x10, "AITargetContext layout");
static_assert(offsetof(AITargetContext, user) == 0x00, "AITargetContext layout");
static_assert(offsetof(AITargetContext, quest) == 0x08, "AITargetContext layout");
