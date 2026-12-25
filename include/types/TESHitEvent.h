// TESHitEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESHitEvent {
    TESObjectREFR* target;                    // 00  NiPointer<TESObjectREFR>
    TESObjectREFR* cause;                     // 08  NiPointer<TESObjectREFR>
    uint32_t source;                          // 10  FormID
    uint32_t projectile;                      // 14  FormID
    uint8_t flags;                            // 18  REX::TEnumSet<Flag, std::uint8_t>
    uint8_t pad19;                            // 19  std::uint8_t
    uint16_t pad1A;                           // 1A  std::uint16_t
    uint32_t pad1C;                           // 1C  std::uint32_t
};

static_assert(sizeof(TESHitEvent) == 0x20, "TESHitEvent layout");
static_assert(offsetof(TESHitEvent, target) == 0x00, "TESHitEvent layout");
static_assert(offsetof(TESHitEvent, cause) == 0x08, "TESHitEvent layout");
static_assert(offsetof(TESHitEvent, source) == 0x10, "TESHitEvent layout");
static_assert(offsetof(TESHitEvent, projectile) == 0x14, "TESHitEvent layout");
static_assert(offsetof(TESHitEvent, flags) == 0x18, "TESHitEvent layout");
static_assert(offsetof(TESHitEvent, pad19) == 0x19, "TESHitEvent layout");
static_assert(offsetof(TESHitEvent, pad1A) == 0x1A, "TESHitEvent layout");
static_assert(offsetof(TESHitEvent, pad1C) == 0x1C, "TESHitEvent layout");
