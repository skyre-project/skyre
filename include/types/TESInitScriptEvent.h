// TESInitScriptEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESInitScriptEvent {
    TESObjectREFR* objectInitialized;         // 00  NiPointer<TESObjectREFR>
};

static_assert(sizeof(TESInitScriptEvent) == 0x8, "TESInitScriptEvent layout");
static_assert(offsetof(TESInitScriptEvent, objectInitialized) == 0x00, "TESInitScriptEvent layout");
