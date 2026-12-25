// name: ScaleformFontRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140dc7270
// ScaleformFontRecord -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScaleformFontRecord {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    int64_t unk08;                            // 08  std::int64_t
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0xC];
    int32_t unk20;                            // 20  std::int32_t
    int32_t unk24;                            // 24  std::int32_t
    int32_t unk28;                            // 28  std::int32_t
    unsigned char _pad_2C[0x4];
    void* unk30;                              // 30
    int64_t unk38;                            // 38  std::int64_t
};

static_assert(sizeof(ScaleformFontRecord) == 0x40, "ScaleformFontRecord layout");
static_assert(offsetof(ScaleformFontRecord, unk00) == 0x00, "ScaleformFontRecord layout");
static_assert(offsetof(ScaleformFontRecord, unk08) == 0x08, "ScaleformFontRecord layout");
static_assert(offsetof(ScaleformFontRecord, unk10) == 0x10, "ScaleformFontRecord layout");
static_assert(offsetof(ScaleformFontRecord, unk20) == 0x20, "ScaleformFontRecord layout");
static_assert(offsetof(ScaleformFontRecord, unk24) == 0x24, "ScaleformFontRecord layout");
static_assert(offsetof(ScaleformFontRecord, unk28) == 0x28, "ScaleformFontRecord layout");
static_assert(offsetof(ScaleformFontRecord, unk30) == 0x30, "ScaleformFontRecord layout");
static_assert(offsetof(ScaleformFontRecord, unk38) == 0x38, "ScaleformFontRecord layout");
