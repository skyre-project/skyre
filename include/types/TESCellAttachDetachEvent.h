// TESCellAttachDetachEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESCellAttachDetachEvent {
    TESObjectREFR* reference;                 // 00  NiPointer<TESObjectREFR>
    bool attached;                            // 08
    unsigned char _pad_9[0x7];
};

static_assert(sizeof(TESCellAttachDetachEvent) == 0x10, "TESCellAttachDetachEvent layout");
static_assert(offsetof(TESCellAttachDetachEvent, reference) == 0x00, "TESCellAttachDetachEvent layout");
static_assert(offsetof(TESCellAttachDetachEvent, attached) == 0x08, "TESCellAttachDetachEvent layout");
