// TESActivateEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESActivateEvent {
    TESObjectREFR* objectActivated;           // 00  NiPointer<TESObjectREFR>
    TESObjectREFR* actionRef;                 // 08  NiPointer<TESObjectREFR>
};

static_assert(sizeof(TESActivateEvent) == 0x10, "TESActivateEvent layout");
static_assert(offsetof(TESActivateEvent, objectActivated) == 0x00, "TESActivateEvent layout");
static_assert(offsetof(TESActivateEvent, actionRef) == 0x08, "TESActivateEvent layout");
