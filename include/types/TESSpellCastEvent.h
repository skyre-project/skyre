// TESSpellCastEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESSpellCastEvent {
    TESObjectREFR* object;                    // 00  NiPointer<TESObjectREFR>
    uint32_t spell;                           // 08  FormID
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(TESSpellCastEvent) == 0x10, "TESSpellCastEvent layout");
static_assert(offsetof(TESSpellCastEvent, object) == 0x00, "TESSpellCastEvent layout");
static_assert(offsetof(TESSpellCastEvent, spell) == 0x08, "TESSpellCastEvent layout");
