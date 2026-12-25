// TESEnterBleedoutEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESEnterBleedoutEvent {
    TESObjectREFR* actor;                     // 00  NiPointer<TESObjectREFR>
};

static_assert(sizeof(TESEnterBleedoutEvent) == 0x8, "TESEnterBleedoutEvent layout");
static_assert(offsetof(TESEnterBleedoutEvent, actor) == 0x00, "TESEnterBleedoutEvent layout");
