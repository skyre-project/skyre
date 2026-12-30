// name: GFxTextSpanRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140d8fef0
// GFxTextSpanRecord -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct GFxTextSpanRecord {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    uint64_t textLength;                      // 08  std::uint64_t  // src: SHAPE (gap member: 4 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: low) (cursor walks until it reaches this position)
    unsigned char _pad_10[0x8];
    uint64_t stringHandle;                    // 18  std::uint64_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_20[0x22];
    uint16_t spanFlags;                       // 42  std::uint16_t  // src: GUESS (confidence: medium) +0x42 (old: unk42)
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(GFxTextSpanRecord) == 0x48, "GFxTextSpanRecord layout");
static_assert(offsetof(GFxTextSpanRecord, unk00) == 0x00, "GFxTextSpanRecord layout");
static_assert(offsetof(GFxTextSpanRecord, textLength) == 0x08, "GFxTextSpanRecord layout");
static_assert(offsetof(GFxTextSpanRecord, stringHandle) == 0x18, "GFxTextSpanRecord layout");
static_assert(offsetof(GFxTextSpanRecord, spanFlags) == 0x42, "GFxTextSpanRecord layout");
