// TESBookReadEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESBookReadEvent {
    TESObjectREFR* ref;                       // 00  NiPointer<TESObjectREFR>
    uint32_t baseFormID;                      // 08  FormID
    uint16_t uniqueID;                        // 0C  std::uint16_t
    uint16_t pad0E;                           // 0E  std::uint16_t
};

static_assert(sizeof(TESBookReadEvent) == 0x10, "TESBookReadEvent layout");
static_assert(offsetof(TESBookReadEvent, ref) == 0x00, "TESBookReadEvent layout");
static_assert(offsetof(TESBookReadEvent, baseFormID) == 0x08, "TESBookReadEvent layout");
static_assert(offsetof(TESBookReadEvent, uniqueID) == 0x0C, "TESBookReadEvent layout");
static_assert(offsetof(TESBookReadEvent, pad0E) == 0x0E, "TESBookReadEvent layout");
