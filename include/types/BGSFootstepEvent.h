// BGSFootstepEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BGSFootstepEvent {
    uint32_t actor;                           // 00  ActorHandle
    uint32_t pad04;                           // 04  std::uint32_t
    clib::BSFixedString tag;                  // 08  BSFixedString
};

static_assert(sizeof(BGSFootstepEvent) == 0x10, "BGSFootstepEvent layout");
static_assert(offsetof(BGSFootstepEvent, actor) == 0x00, "BGSFootstepEvent layout");
static_assert(offsetof(BGSFootstepEvent, pad04) == 0x04, "BGSFootstepEvent layout");
static_assert(offsetof(BGSFootstepEvent, tag) == 0x08, "BGSFootstepEvent layout");
