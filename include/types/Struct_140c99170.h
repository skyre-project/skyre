// Struct_140c99170 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140c99170 {
    uint16_t unk00;                           // 00  std::uint16_t
    uint16_t unk02;                           // 02  std::uint16_t
    uint16_t unk04;                           // 04  std::uint16_t
    uint16_t unk06;                           // 06  std::uint16_t
    uint8_t unk08;                            // 08  std::uint8_t
    uint8_t unk09;                            // 09  std::uint8_t
    uint8_t unk0A;                            // 0A  std::uint8_t
    unsigned char _pad_B[0x5];
};

static_assert(sizeof(Struct_140c99170) == 0x10, "Struct_140c99170 layout");
static_assert(offsetof(Struct_140c99170, unk00) == 0x00, "Struct_140c99170 layout");
static_assert(offsetof(Struct_140c99170, unk02) == 0x02, "Struct_140c99170 layout");
static_assert(offsetof(Struct_140c99170, unk04) == 0x04, "Struct_140c99170 layout");
static_assert(offsetof(Struct_140c99170, unk06) == 0x06, "Struct_140c99170 layout");
static_assert(offsetof(Struct_140c99170, unk08) == 0x08, "Struct_140c99170 layout");
static_assert(offsetof(Struct_140c99170, unk09) == 0x09, "Struct_140c99170 layout");
static_assert(offsetof(Struct_140c99170, unk0A) == 0x0A, "Struct_140c99170 layout");
