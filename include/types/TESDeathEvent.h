// TESDeathEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESDeathEvent {
    TESObjectREFR* actorDying;                // 00  NiPointer<TESObjectREFR>
    TESObjectREFR* actorKiller;               // 08  NiPointer<TESObjectREFR>
    bool dead;                                // 10
    uint8_t pad11;                            // 11  std::uint8_t
    uint16_t pad12;                           // 12  std::uint16_t
    uint32_t pad14;                           // 14  std::uint32_t
};

static_assert(sizeof(TESDeathEvent) == 0x18, "TESDeathEvent layout");
static_assert(offsetof(TESDeathEvent, actorDying) == 0x00, "TESDeathEvent layout");
static_assert(offsetof(TESDeathEvent, actorKiller) == 0x08, "TESDeathEvent layout");
static_assert(offsetof(TESDeathEvent, dead) == 0x10, "TESDeathEvent layout");
static_assert(offsetof(TESDeathEvent, pad11) == 0x11, "TESDeathEvent layout");
static_assert(offsetof(TESDeathEvent, pad12) == 0x12, "TESDeathEvent layout");
static_assert(offsetof(TESDeathEvent, pad14) == 0x14, "TESDeathEvent layout");
