// name: GFxTextFormatRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140dfeb20
// GFxTextFormatRecord -- a plain struct, found by its use: the same objects reach
// variables of 10 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 10 functions, 18 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140d8e400;

struct GFxTextFormatRecord {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    uint64_t unk08;                           // 08  std::uint64_t
    void* unk10;                              // 10
    uint64_t unk18;                           // 18  std::uint64_t
    int64_t unk20;                            // 20  std::int64_t
    Struct_140d8e400* unk28;                  // 28
    void* unk30;                              // 30
    uint32_t unk38;                           // 38  std::uint32_t
    uint16_t unk3C;                           // 3C  std::uint16_t
    uint16_t unk3E;                           // 3E  std::uint16_t
    uint8_t unk40;                            // 40  std::uint8_t
    unsigned char _pad_41[0x1];
    uint16_t unk42;                           // 42  std::uint16_t
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(GFxTextFormatRecord) == 0x48, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, unk00) == 0x00, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, unk08) == 0x08, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, unk10) == 0x10, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, unk18) == 0x18, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, unk20) == 0x20, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, unk28) == 0x28, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, unk30) == 0x30, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, unk38) == 0x38, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, unk3C) == 0x3C, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, unk3E) == 0x3E, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, unk40) == 0x40, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, unk42) == 0x42, "GFxTextFormatRecord layout");
