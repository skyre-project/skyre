// Struct_1402cdb80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402cdb80 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x2C];
    uint8_t unk40;                            // 40  std::uint8_t
    unsigned char _pad_41[0x3];
    char unk44;                               // 44
    unsigned char _pad_45[0x4F];
    int32_t unk94;                            // 94  std::int32_t
    int64_t unk98;                            // 98  std::int64_t
    unsigned char _pad_A0[0x88];
    int64_t unk128;                           // 128  std::int64_t
    int64_t unk130;                           // 130  std::int64_t
};

static_assert(sizeof(Struct_1402cdb80) == 0x138, "Struct_1402cdb80 layout");
static_assert(offsetof(Struct_1402cdb80, unk00) == 0x00, "Struct_1402cdb80 layout");
static_assert(offsetof(Struct_1402cdb80, unk10) == 0x10, "Struct_1402cdb80 layout");
static_assert(offsetof(Struct_1402cdb80, unk40) == 0x40, "Struct_1402cdb80 layout");
static_assert(offsetof(Struct_1402cdb80, unk44) == 0x44, "Struct_1402cdb80 layout");
static_assert(offsetof(Struct_1402cdb80, unk94) == 0x94, "Struct_1402cdb80 layout");
static_assert(offsetof(Struct_1402cdb80, unk98) == 0x98, "Struct_1402cdb80 layout");
static_assert(offsetof(Struct_1402cdb80, unk128) == 0x128, "Struct_1402cdb80 layout");
static_assert(offsetof(Struct_1402cdb80, unk130) == 0x130, "Struct_1402cdb80 layout");
