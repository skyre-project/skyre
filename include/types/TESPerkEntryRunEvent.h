// TESPerkEntryRunEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESPerkEntryRunEvent {
    TESObjectREFR* targetRef;                 // 00  NiPointer<TESObjectREFR>
    TESObjectREFR* perkOwnerRef;              // 08  NiPointer<TESObjectREFR>
    uint32_t perkFormID;                      // 10  FormID
    uint16_t perkEntryID;                     // 14  std::uint16_t
    unsigned char _pad_16[0x2];
};

static_assert(sizeof(TESPerkEntryRunEvent) == 0x18, "TESPerkEntryRunEvent layout");
static_assert(offsetof(TESPerkEntryRunEvent, targetRef) == 0x00, "TESPerkEntryRunEvent layout");
static_assert(offsetof(TESPerkEntryRunEvent, perkOwnerRef) == 0x08, "TESPerkEntryRunEvent layout");
static_assert(offsetof(TESPerkEntryRunEvent, perkFormID) == 0x10, "TESPerkEntryRunEvent layout");
static_assert(offsetof(TESPerkEntryRunEvent, perkEntryID) == 0x14, "TESPerkEntryRunEvent layout");
