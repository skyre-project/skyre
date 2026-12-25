// TESObjectLoadedEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESObjectLoadedEvent {
    uint32_t formID;                          // 00  FormID
    bool loaded;                              // 04
    uint8_t pad5;                             // 05  std::uint8_t
    uint16_t pad6;                            // 06  std::uint16_t
};

static_assert(sizeof(TESObjectLoadedEvent) == 0x8, "TESObjectLoadedEvent layout");
static_assert(offsetof(TESObjectLoadedEvent, formID) == 0x00, "TESObjectLoadedEvent layout");
static_assert(offsetof(TESObjectLoadedEvent, loaded) == 0x04, "TESObjectLoadedEvent layout");
static_assert(offsetof(TESObjectLoadedEvent, pad5) == 0x05, "TESObjectLoadedEvent layout");
static_assert(offsetof(TESObjectLoadedEvent, pad6) == 0x06, "TESObjectLoadedEvent layout");
