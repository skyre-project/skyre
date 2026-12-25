// TESMoveAttachDetachEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESMoveAttachDetachEvent {
    TESObjectREFR* movedRef;                  // 00  NiPointer<TESObjectREFR>
    bool isCellAttached;                      // 08
    uint8_t pad09;                            // 09  std::uint8_t
    uint16_t pad0A;                           // 0A  std::uint16_t
    uint32_t pad0C;                           // 0C  std::uint32_t
};

static_assert(sizeof(TESMoveAttachDetachEvent) == 0x10, "TESMoveAttachDetachEvent layout");
static_assert(offsetof(TESMoveAttachDetachEvent, movedRef) == 0x00, "TESMoveAttachDetachEvent layout");
static_assert(offsetof(TESMoveAttachDetachEvent, isCellAttached) == 0x08, "TESMoveAttachDetachEvent layout");
static_assert(offsetof(TESMoveAttachDetachEvent, pad09) == 0x09, "TESMoveAttachDetachEvent layout");
static_assert(offsetof(TESMoveAttachDetachEvent, pad0A) == 0x0A, "TESMoveAttachDetachEvent layout");
static_assert(offsetof(TESMoveAttachDetachEvent, pad0C) == 0x0C, "TESMoveAttachDetachEvent layout");
