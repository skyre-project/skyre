// TESCombatEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESCombatEvent {
    TESObjectREFR* actor;                     // 00  NiPointer<TESObjectREFR>
    TESObjectREFR* targetActor;               // 08  NiPointer<TESObjectREFR>
    uint32_t newState;                        // 10  REX::TEnumSet<ACTOR_COMBAT_STATE, std::uint32_t>
    uint32_t pad14;                           // 14  std::uint32_t
};

static_assert(sizeof(TESCombatEvent) == 0x18, "TESCombatEvent layout");
static_assert(offsetof(TESCombatEvent, actor) == 0x00, "TESCombatEvent layout");
static_assert(offsetof(TESCombatEvent, targetActor) == 0x08, "TESCombatEvent layout");
static_assert(offsetof(TESCombatEvent, newState) == 0x10, "TESCombatEvent layout");
static_assert(offsetof(TESCombatEvent, pad14) == 0x14, "TESCombatEvent layout");
