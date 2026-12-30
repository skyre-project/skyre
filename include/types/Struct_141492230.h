// Struct_141492230 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141492230 {
    unsigned char _pad_0[0x20];
    uint32_t packedLinkState;                 // 20  std::uint32_t  // src: GUESS (confidence: medium) (low two bits give the link state of the script type)
    uint32_t unk24;                           // 24  std::uint32_t
    unsigned char _pad_28[0x8];
    uint64_t unk30;                           // 30  std::uint64_t
};

static_assert(sizeof(Struct_141492230) == 0x38, "Struct_141492230 layout");
static_assert(offsetof(Struct_141492230, packedLinkState) == 0x20, "Struct_141492230 layout");
static_assert(offsetof(Struct_141492230, unk24) == 0x24, "Struct_141492230 layout");
static_assert(offsetof(Struct_141492230, unk30) == 0x30, "Struct_141492230 layout");
