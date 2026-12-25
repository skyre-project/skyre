// TESLockChangedEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESLockChangedEvent {
    TESObjectREFR* lockedObject;              // 00  NiPointer<TESObjectREFR>
};

static_assert(sizeof(TESLockChangedEvent) == 0x8, "TESLockChangedEvent layout");
static_assert(offsetof(TESLockChangedEvent, lockedObject) == 0x00, "TESLockChangedEvent layout");
