// TESGrabReleaseEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESGrabReleaseEvent {
    TESObjectREFR* ref;                       // 00  NiPointer<TESObjectREFR>
    bool grabbed;                             // 08
    uint8_t pad09;                            // 09  std::uint8_t
    unsigned char _pad_A[0x2];
    uint32_t pad0C;                           // 0C  std::uint32_t
};

static_assert(sizeof(TESGrabReleaseEvent) == 0x10, "TESGrabReleaseEvent layout");
static_assert(offsetof(TESGrabReleaseEvent, ref) == 0x00, "TESGrabReleaseEvent layout");
static_assert(offsetof(TESGrabReleaseEvent, grabbed) == 0x08, "TESGrabReleaseEvent layout");
static_assert(offsetof(TESGrabReleaseEvent, pad09) == 0x09, "TESGrabReleaseEvent layout");
static_assert(offsetof(TESGrabReleaseEvent, pad0C) == 0x0C, "TESGrabReleaseEvent layout");
