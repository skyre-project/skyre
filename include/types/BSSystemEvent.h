// BSSystemEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSSystemEvent {
    void* __vftable;                          // 00
    void* unk08;                              // 08  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(BSSystemEvent) == 0x18, "BSSystemEvent layout");
static_assert(offsetof(BSSystemEvent, __vftable) == 0x00, "BSSystemEvent layout");
static_assert(offsetof(BSSystemEvent, unk08) == 0x08, "BSSystemEvent layout");
static_assert(offsetof(BSSystemEvent, unk10) == 0x10, "BSSystemEvent layout");
