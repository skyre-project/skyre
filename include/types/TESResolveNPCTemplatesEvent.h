// TESResolveNPCTemplatesEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESResolveNPCTemplatesEvent {
    uint32_t templateID;                      // 00  FormID
    uint32_t pad04;                           // 04  std::uint32_t
};

static_assert(sizeof(TESResolveNPCTemplatesEvent) == 0x8, "TESResolveNPCTemplatesEvent layout");
static_assert(offsetof(TESResolveNPCTemplatesEvent, templateID) == 0x00, "TESResolveNPCTemplatesEvent layout");
static_assert(offsetof(TESResolveNPCTemplatesEvent, pad04) == 0x04, "TESResolveNPCTemplatesEvent layout");
