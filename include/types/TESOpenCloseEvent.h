// TESOpenCloseEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESOpenCloseEvent {
    TESObjectREFR* ref;                       // 00  NiPointer<TESObjectREFR>
    TESObjectREFR* activeRef;                 // 08  NiPointer<TESObjectREFR>
    bool opened;                              // 10
    uint8_t pad11;                            // 11  std::uint8_t
    uint16_t pad12;                           // 12  std::uint16_t
    uint32_t pad14;                           // 14  std::uint32_t
};

static_assert(sizeof(TESOpenCloseEvent) == 0x18, "TESOpenCloseEvent layout");
static_assert(offsetof(TESOpenCloseEvent, ref) == 0x00, "TESOpenCloseEvent layout");
static_assert(offsetof(TESOpenCloseEvent, activeRef) == 0x08, "TESOpenCloseEvent layout");
static_assert(offsetof(TESOpenCloseEvent, opened) == 0x10, "TESOpenCloseEvent layout");
static_assert(offsetof(TESOpenCloseEvent, pad11) == 0x11, "TESOpenCloseEvent layout");
static_assert(offsetof(TESOpenCloseEvent, pad12) == 0x12, "TESOpenCloseEvent layout");
static_assert(offsetof(TESOpenCloseEvent, pad14) == 0x14, "TESOpenCloseEvent layout");
