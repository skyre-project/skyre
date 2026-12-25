// TESActiveEffectApplyRemoveEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESActiveEffectApplyRemoveEvent {
    TESObjectREFR* caster;                    // 00  NiPointer<TESObjectREFR>
    TESObjectREFR* target;                    // 08  NiPointer<TESObjectREFR>
    uint16_t activeEffectUniqueID;            // 10  std::uint16_t
    bool isApplied;                           // 12
    uint8_t pad13;                            // 13  std::uint8_t
    uint32_t pad14;                           // 14  std::uint32_t
};

static_assert(sizeof(TESActiveEffectApplyRemoveEvent) == 0x18, "TESActiveEffectApplyRemoveEvent layout");
static_assert(offsetof(TESActiveEffectApplyRemoveEvent, caster) == 0x00, "TESActiveEffectApplyRemoveEvent layout");
static_assert(offsetof(TESActiveEffectApplyRemoveEvent, target) == 0x08, "TESActiveEffectApplyRemoveEvent layout");
static_assert(offsetof(TESActiveEffectApplyRemoveEvent, activeEffectUniqueID) == 0x10, "TESActiveEffectApplyRemoveEvent layout");
static_assert(offsetof(TESActiveEffectApplyRemoveEvent, isApplied) == 0x12, "TESActiveEffectApplyRemoveEvent layout");
static_assert(offsetof(TESActiveEffectApplyRemoveEvent, pad13) == 0x13, "TESActiveEffectApplyRemoveEvent layout");
static_assert(offsetof(TESActiveEffectApplyRemoveEvent, pad14) == 0x14, "TESActiveEffectApplyRemoveEvent layout");
