// Effect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct EffectSetting;

struct Effect {
    clib::Effect__EffectItem effectItem;      // 00  EffectItem
    uint32_t pad0C;                           // 0C  std::uint32_t
    EffectSetting* baseEffect;                // 10
    float cost;                               // 18
    uint32_t pad1C;                           // 1C  std::uint32_t
    clib::TESCondition conditions;            // 20  TESCondition
};

static_assert(sizeof(Effect) == 0x28, "Effect layout");
static_assert(offsetof(Effect, effectItem) == 0x00, "Effect layout");
static_assert(offsetof(Effect, pad0C) == 0x0C, "Effect layout");
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect layout");
static_assert(offsetof(Effect, cost) == 0x18, "Effect layout");
static_assert(offsetof(Effect, pad1C) == 0x1C, "Effect layout");
static_assert(offsetof(Effect, conditions) == 0x20, "Effect layout");
