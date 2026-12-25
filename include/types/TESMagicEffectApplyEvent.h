// TESMagicEffectApplyEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESMagicEffectApplyEvent {
    TESObjectREFR* target;                    // 00  NiPointer<TESObjectREFR>
    TESObjectREFR* caster;                    // 08  NiPointer<TESObjectREFR>
    uint32_t magicEffect;                     // 10  FormID
    uint32_t pad14;                           // 14  std::uint32_t
};

static_assert(sizeof(TESMagicEffectApplyEvent) == 0x18, "TESMagicEffectApplyEvent layout");
static_assert(offsetof(TESMagicEffectApplyEvent, target) == 0x00, "TESMagicEffectApplyEvent layout");
static_assert(offsetof(TESMagicEffectApplyEvent, caster) == 0x08, "TESMagicEffectApplyEvent layout");
static_assert(offsetof(TESMagicEffectApplyEvent, magicEffect) == 0x10, "TESMagicEffectApplyEvent layout");
static_assert(offsetof(TESMagicEffectApplyEvent, pad14) == 0x14, "TESMagicEffectApplyEvent layout");
