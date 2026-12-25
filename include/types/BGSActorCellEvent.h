// BGSActorCellEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BGSActorCellEvent {
    uint32_t actor;                           // 00  ActorHandle
    uint32_t cellID;                          // 04  std::uint32_t  // src: FO4_PDB +0x4 (old: unk04)
    uint32_t type;                            // 08  std::uint32_t  // src: FO4_PDB +0x8 (old: unk08)
};

static_assert(sizeof(BGSActorCellEvent) == 0xC, "BGSActorCellEvent layout");
static_assert(offsetof(BGSActorCellEvent, actor) == 0x00, "BGSActorCellEvent layout");
static_assert(offsetof(BGSActorCellEvent, cellID) == 0x04, "BGSActorCellEvent layout");
static_assert(offsetof(BGSActorCellEvent, type) == 0x08, "BGSActorCellEvent layout");
